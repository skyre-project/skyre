// name: bnet::Callback::~Callback_14129e110  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "bnet_callback.h"

extern "C" void sub_14129e110(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
