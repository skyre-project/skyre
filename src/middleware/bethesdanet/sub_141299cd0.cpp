// name: bnet::Callback::~Callback_FunctionOnly_141299cd0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_141299cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_141299cd0(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
