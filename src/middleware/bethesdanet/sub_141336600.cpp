// name: bnet::Callback::~Callback_FunctionOnly_141336600  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_141336600_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_callback.h"

extern "C" void sub_141336600(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
