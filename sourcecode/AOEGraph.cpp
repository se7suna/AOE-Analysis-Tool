#include "AOEGraph.h"

#include <algorithm>
#include <vector>
#include <tuple>
#include <utility>
#include <queue>
#include <cmath>

AOEGraph::AOEGraph(int n) : vertex_count(n), head(n, nullptr),
							indegree(n, 0), ve(n, 0), vl(n, 0) {}

void AOEGraph::addEdge(int from, int to, int duration) {
	head[from] = new Edge(to, duration, head[from]);
	indegree[to]++;

	return;
}

bool AOEGraph::computeVertex() {
    if (!computeVertexEarliest(indegree))
		return false;

    computeVertexLatest();
	return true;
}


bool AOEGraph::computeVertexEarliest(std::vector<int> ind) {
	std::queue<int> no_indegree;
	for (int i = 0; i < vertex_count; i++)
        if (!ind[i])
			no_indegree.push(i);

	topo_order.clear();
	int count = 0;
	while (!no_indegree.empty()) {
		int u = no_indegree.front();
		no_indegree.pop();
		topo_order.push_back(u);
		count++;

		for (Edge* e = head[u]; e; e = e->next) {
			int v = e->to;
			int d = e->duration;
			ve[v] = std::max(ve[v], ve[u] + d);

            if (!--ind[v])
				no_indegree.push(v);
		}
	}

	return count == vertex_count;
}

void AOEGraph::computeVertexLatest() {
	int latest = 0;
	for (int i = 0; i < vertex_count; i++)
		latest = std::max(latest, ve[i]);
	for (int i = 0; i < vertex_count; i++)
		vl[i] = latest;

	for (int i = vertex_count - 1; i >= 0; i--) {
		int u = topo_order[i];

		for (Edge* e = head[u]; e; e = e->next) {
			int v = e->to;
			int d = e->duration;
			vl[u] = std::min(vl[u], vl[v] - d);
		}
	}

	return;
}

std::vector<std::pair<int, int>> AOEGraph::computeCriticalPath() {
	std::vector<std::pair<int, int>> path;
	for (int i = 0; i < vertex_count; i++) {
		for (Edge* e = head[i]; e; e = e->next) {
			int u = i, v = e->to;
			int d = e->duration;

			int ee = ve[u];
			int el = vl[v] - d;
			
			if (ee == el)
				path.emplace_back(u, v);
		}
	}

	return path;
}

int AOEGraph::computeProjectDuration() const {
	return *std::max_element(ve.begin(), ve.end());
}

std::vector<std::pair<int, int>> AOEGraph::computePositions(const std::vector<std::tuple<int, int, int>>& edge) {
    int x_preset = 100, x_gap = 150;
    int y_preset = 500, y_gap = 150;

    std::vector<std::pair<int, int>> positions(vertex_count);
    std::vector<std::vector<int>> linked(vertex_count);

    for (auto& [u, v, _] : edge)
        linked[u].push_back(v);


    std::vector<bool> visited(vertex_count, false);
    int layer = 0;

    while (1) {
        std::vector<int> current_level;

        for (int i = 0; i < vertex_count; ++i) {
            if (indegree[i] == 0 && !visited[i]) {
                current_level.push_back(i);
                visited[i] = true;
            }
        }

        if (current_level.empty())
            break;

        int total = current_level.size();
        int y_start = y_preset - y_gap * total / 2 - layer % 3 * 50;

        for (int i = 0; i < total; ++i) {
            int node = current_level[i];
            int x = x_preset + layer * x_gap;
            int y = y_start + i * y_gap;
            positions[node] = {x, y};
        }

        for (int node : current_level)
            for (int neighbor : linked[node])
                indegree[neighbor]--;

        layer++;
    }

    return positions;
}


void AOEGraph::clearEdges() {
	for (int i = 0; i < vertex_count; i++) {
		Edge* e = head[i];
		while (e) {
			Edge* tmp = e->next;
			delete e;
			e = tmp;
		}
		head[i] = nullptr;
	}

	return;
}

void AOEGraph::clearGraph() {
	clearEdges();
	std::fill(indegree.begin(), indegree.end(), 0);
	std::fill(ve.begin(), ve.end(), 0);
	std::fill(vl.begin(), vl.end(), 0);
	topo_order.clear();

	return;
}
