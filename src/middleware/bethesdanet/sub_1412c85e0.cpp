// name: bnet::Callback::~Callback_FunctionOnly_1412c85e0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
#include "bnet_callback.h"

extern "C" void sub_1412c85e0(bnet::Callback<bnet::VoidAnswer>* self) noexcept {
    bnet::DestroyFunctional(self);
}
