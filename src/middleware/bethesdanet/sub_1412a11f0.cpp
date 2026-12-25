// name: std::function::function  // src: GUESS (confidence: high) (move constructor: takes over the callable)
// Move constructor of std::function.
#include "std_function_ops.h"

extern "C" stdfn::Function* sub_1412a11f0(stdfn::Function* self, stdfn::Function* other) {
    self->impl = nullptr;
    self->TakeFrom(other);
    return self;
}
