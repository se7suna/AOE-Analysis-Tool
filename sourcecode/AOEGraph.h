#pragma once

#include <vector>
#include <utility>

class AOEGraph {
public:
	AOEGraph(int n);
    void addEdge(int from, int to, int duration);

    bool computeVertex();
    std::vector<std::pair<int, int>> computeCriticalPath();
    int computeProjectDuration() const;
    std::vector<std::pair<int, int>> computePositions(const std::vector<std::tuple<int, int, int>>& edge);

    void clearGraph();

private:
	struct Edge {
		int to;
		int duration;
		Edge* next;
		Edge(int t, int d, Edge* n = nullptr) : to(t), duration(d), next(n) {}
	};

	int vertex_count;
	std::vector<Edge*> head;
	std::vector<int> indegree;
	std::vector<int> ve, vl;
	std::vector<int> topo_order;

    bool computeVertexEarliest(std::vector<int> ind);
    void computeVertexLatest();

	void clearEdges();
};
