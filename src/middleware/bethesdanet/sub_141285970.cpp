// name: std::function::_Reset_move  // src: GUESS (confidence: high) (takes over the callable: moves it if it lies in the other object, else takes the pointer)
// Takes the callable out of another std::function; this one must be empty.
#include "std_function_ops.h"

extern "C" void sub_141285970(stdfn::Function* self, stdfn::Function* other) {
    self->TakeFrom(other);
}
