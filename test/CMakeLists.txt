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

# 删除
set(SLIST_DELETE_SRC "delete_test.c")
add_executable(slist_delete_test ${SLIST_DELETE_SRC})
target_link_libraries(slist_delete_test list_delete)

# 查找
set(SLIST_SEARCH_SRC "search_test.c")
add_executable(slist_search_test ${SLIST_SEARCH_SRC})
target_link_libraries(slist_search_test list_search)


# 定义安装路径
install(TARGETS slist_calc_test DESTINATION bin)
install(TARGETS slist_order_test DESTINATION bin)
