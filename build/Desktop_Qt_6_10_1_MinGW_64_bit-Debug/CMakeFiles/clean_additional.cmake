# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\untitl0099_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\untitl0099_autogen.dir\\ParseCache.txt"
  "untitl0099_autogen"
  )
endif()
