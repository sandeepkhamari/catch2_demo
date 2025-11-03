#include <iostream>
#define CATCH_CONFIG_MAIN
#include <catch2/catch_all.hpp>
#include "../include/cm2inch.hpp"

TEST_CASE("conversion works", "[cm2inch]")
{
  cm2inch c2i;
  REQUIRE(c2i.convert_cm2inch(1000) == 393.701);
}

TEST_CASE("conversion fails", "[cm2inch]")
{
  cm2inch c2i;
  REQUIRE(c2i.convert_cm2inch(100) != 38.45);
}
