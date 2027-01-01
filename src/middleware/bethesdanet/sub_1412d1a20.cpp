// name: bnet::Callback::~Callback_FunctionOnly_1412d1a20  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_1412d1a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_1412d1a20(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
