project(Tests)
add_executable(dshoidelib-tests "linkedlist-test.cpp")
target_link_libraries(dshoidelib-tests PRIVATE dshoidelib)
