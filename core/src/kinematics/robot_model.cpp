#include <mmgym/kinematics/robot_model.hpp>

#include <pinocchio/parsers/mjcf.hpp>

namespace mmgym {
    
struct RobotModel::Impl {
    pinocchio::Model model;
};

RobotModel::RobotModel(const std::string& mjcf_path)
    : impl_(std::make_unique<Impl>()) {
        pinocchio::mjcf::buildModel(mjcf_path, impl_->model);
    }

RobotModel::~RobotModel() = default;

} // namespace mmgym