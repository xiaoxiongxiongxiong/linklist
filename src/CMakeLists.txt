cmake_minimum_required(VERSION 3.8)
message("CMake version: " ${CMAKE_VERSION})

if(CMAKE_HOST_WIN32)
    add_definitions(-D_CRT_SECURE_NO_WARNINGS)
    add_compile_definitions(SLIST_API_EXPORT=1)
endif()

# 包含路径
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/../include)

set (LIST_COMMON common.c)

# 计算
file (GLOB CALC_SRC calc/*.c)
set (LIST_CALC_SRC ${CALC_SRC})
add_library(
    list_calc SHARED 
	${LIST_CALC_SRC}
	${LIST_COMMON}
)

# 排序
file (GLOB ORDER_SRC order/*.c)
set (LIST_ORDER_SRC ${ORDER_SRC})
add_library(
    list_order SHARED 
	${LIST_ORDER_SRC}
	${LIST_COMMON}
)

# install
file (GLOB OS_HEADERS ../include/*.h)
set (OS_HEADER_FILES ${OS_HEADERS})
INSTALL (FILES ${OS_HEADER_FILES} DESTINATION include)

install(TARGETS list_calc
        ARCHIVE DESTINATION lib
        LIBRARY DESTINATION lib
        RUNTIME DESTINATION bin
)
install(TARGETS list_order
        ARCHIVE DESTINATION lib
        LIBRARY DESTINATION lib
        RUNTIME DESTINATION bin
)