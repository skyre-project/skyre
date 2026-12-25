// name: std::vector::_Emplace_back_with_unused_capacity  // src: GUESS (confidence: high) (moves a std::function behind the vector's last one; was: CallbackSlot_MoveConstructAndAdvance)
// Moves a function into a vector that has room for it.
#include "msvc_std.h"
#include "std_function_ops.h"

extern "C" void sub_140132410(msvc::Vector<stdfn::Function>* vector, stdfn::Function* value) {
    stdfn::Function* added = vector->last;
    added->impl = nullptr;
    added->TakeFrom(value);
    ++vector->last;
}
