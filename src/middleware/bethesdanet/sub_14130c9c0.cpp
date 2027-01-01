// name: bnet::Callback::~Callback_14130c9c0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Struct_14130c9c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_callback.h"

extern "C" void sub_14130c9c0(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
