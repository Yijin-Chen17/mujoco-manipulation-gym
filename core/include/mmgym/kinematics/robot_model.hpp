#pragma once

#include <memory>
#include <string>

namespace mmgym {

class RobotModel {
public:
    explicit RobotModel(const std::string& mjcf_path);
    ~RobotModel();

    RobotModel(const RobotModel&) = delete;
    RobotModel& operator=(const RobotModel&) = delete;

private:
    struct Impl;
    std::unique_ptr<Impl> impl_;
};

} // namespace mmgym