#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>
#include "../src/link.hpp"
#include "../src/hello.hpp"

TEST_CASE("Node stores link") {
    Link gold("Gold");
    Node node_one(&gold);
    REQUIRE(node_one.get_link()->get_material() == "Gold");
}
TEST_CASE("Node attaches after parent") {
Link gold("Gold");
    Node node_one(&gold);
    Link silver("Silver");
    Node node_two(&silver,&gold);
    REQUIRE(node_one.next()==&node_two);
    REQUIRE(node_one.next()->get_link()->get_material() == "Silver");
}
TEST_CASE("Traverse from head to end") {
    Link gold("Gold");
    Node node_one(&gold);
    Link silver("Silver");
    Node node_two(&silver,&gold);
    Link bronze("Bronze");
    Node node_three(&bronze,&silver);
    Node* current= &node_one;

    REQUIRE(current->get_link()->get_material() == "Gold");
    current= current->next();
    REQUIRE(current->get_link()->get_material() == "Silver");
    current= current->next();
    REQUIRE(current->get_link()->get_material() == "Bronze");
    current= current->next();
    REQUIRE(current==nullptr);
}
