add_executable(test_cm2inch test_cm2inch.cpp)

target_include_directories(test_cm2inch PUBLIC ${CMAKE_SOURCE_DIR}/include)
target_link_libraries(test_cm2inch PRIVATE cm2inch)

#target_include_directories()
target_link_libraries(test_cm2inch PRIVATE Catch2::Catch2WithMain)

# enable CTest for integration with ctest command.
include(CTest)
include(Catch)
catch_discover_tests(test_cm2inch)
