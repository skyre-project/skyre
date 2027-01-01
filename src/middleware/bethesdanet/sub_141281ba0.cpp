// name: bnet::Callback::~Callback_FunctionOnly_141281ba0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Struct_141281ba0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_141281ba0(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
