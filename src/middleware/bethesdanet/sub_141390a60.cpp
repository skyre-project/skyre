// name: bnet::Callback::~Callback_FunctionOnly_141390a60  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_141390a60_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
// Struct_141390a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_141390a60(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
