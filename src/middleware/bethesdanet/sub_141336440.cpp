// name: bnet::Callback::~Callback_141336440  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Struct_141336440_self: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_callback.h"

extern "C" void sub_141336440(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
