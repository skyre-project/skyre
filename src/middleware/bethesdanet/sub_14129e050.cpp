// name: bnet::Callback::~Callback  // src: GUESS (confidence: high) (destroys the answer at +80 and the functional at +8 of a callback)
// Destroys what a callback owns: the answer and the functional.
#include "bnet_callback.h"

extern "C" void sub_14129e050(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
