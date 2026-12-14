enable_testing()

add_executable(test_math_types test_math_types.cpp)

target_link_libraries(test_math_types PRIVATE
    mmgym_core
    Catch2::Catch2WithMain
)

add_test(NAME testMathTypes COMMAND test_math_types)

add_executable(test_robot_model test_robot_model.cpp)

target_link_libraries(test_robot_model PRIVATE
    mmgym_core
    Catch2::Catch2WithMain
)

target_compile_definitions(test_robot_model PRIVATE
    MMGYM_TEST_MODEL_PATH="${PROJECT_SOURCE_DIR}/assets/robots/two_link_arm.xml"
)

add_test(NAME testRobotModel COMMAND test_robot_model)