add_subdirectory("${PROJECT_SOURCE_DIR}/external/googletest-1.17.0" "${PROJECT_BINARY_DIR}/googletest-build")

project(Tests)
add_executable(dshoidelib-tests "linkedlist-test.cpp")
target_link_libraries(dshoidelib-tests PRIVATE dshoidelib GTest::gtest_main)

add_test(NAME "dshoidelib Tests" COMMAND dshoidelib-tests)
