###########################################################################

The project uses the installed version of Catch2 and find_package()

There are other ways to use Catch2 as well like using FetchContent() to get
the library and using it using included library.

###########################################################################
# Generate build scripts
rm -rf build
mkdir -p build
cd build
cmake -S.. -B.

# Build the project:
cmake --build .

# Run the tests:
ctest --verbose
