// name: bnet::Callback::~Callback_FunctionOnly_14141d350  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_14141d350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_14141d350(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
