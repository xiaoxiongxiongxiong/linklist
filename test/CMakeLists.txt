cmake_minimum_required(VERSION 3.8)
message("CMake version: " ${CMAKE_VERSION})

if(CMAKE_HOST_WIN32)
    add_definitions(-D_CRT_SECURE_NO_WARNINGS)
endif()

include_directories(../include)

# 计算
set(SLIST_CALC_SRC "calc_test.c")
add_executable(slist_calc_test ${SLIST_CALC_SRC})
target_link_libraries(slist_calc_test list_calc)

# 排序
set(SLIST_ORDER_SRC "order_test.c")
add_executable(slist_order_test ${SLIST_ORDER_SRC})
target_link_libraries(slist_order_test list_order)

# 定义安装路径
install(TARGETS slist_calc_test DESTINATION bin)
install(TARGETS slist_order_test DESTINATION bin)
