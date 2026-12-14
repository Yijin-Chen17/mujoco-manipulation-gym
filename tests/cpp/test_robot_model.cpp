#include <catch2/catch_test_macros.hpp>
#include <mmgym/kinematics/robot_model.hpp>

TEST_CASE("RobotModel loads the MJCF model", "[robot_model]") {
    REQUIRE_NOTHROW(mmgym::RobotModel(MMGYM_TEST_MODEL_PATH));
}

TEST_CASE("RobotModel rejects a missing file", "[robot_model]") {
    REQUIRE_THROWS(mmgym::RobotModel("missing_robot_model.xml"));
}