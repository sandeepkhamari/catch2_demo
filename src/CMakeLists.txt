# add a library target.
add_library(cm2inch STATIC cm2inch.cpp)
target_include_directories(cm2inch PUBLIC ${CMAKE_SOURCE_DIR}/include)

target_compile_definitions(cm2inch PRIVATE SRC_MACRO)
target_compile_options(cm2inch PRIVATE -Wall -Wextra -O2)

add_executable(cm2inchApp main.cpp)
target_include_directories(cm2inchApp PRIVATE ${CMAKE_SOURCE_DIR}/include)
target_link_libraries(cm2inchApp PRIVATE cm2inch)
