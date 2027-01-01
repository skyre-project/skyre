// name: bnet::Callback::~Callback_1412abf70  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "bnet_callback.h"

extern "C" void sub_1412abf70(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
