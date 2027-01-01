// name: bnet::Callback::~Callback_FunctionOnly_141299c30  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_141299c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_141299c30(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
