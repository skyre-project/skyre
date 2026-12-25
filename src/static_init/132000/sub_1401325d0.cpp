// name: std::function::function  // src: GUESS (confidence: high) (the move constructor; was: CopyOwnedFunctor)
// Move constructor.
#include "std_function_ops.h"

extern "C" stdfn::Function* sub_1401325d0(stdfn::Function* self, stdfn::Function* other) {
    self->impl = nullptr;
    self->TakeFrom(other);
    return self;
}
