# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "AOEManager_autogen"
  "CMakeFiles\\AOEManager_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\AOEManager_autogen.dir\\ParseCache.txt"
  )
endif()
