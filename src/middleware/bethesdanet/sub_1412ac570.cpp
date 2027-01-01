// name: bnet::Callback::~Callback_FunctionOnly_1412ac570  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_1412ac570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_1412ac570(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
