// name: bnet::Callback::~Callback_141281750  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Struct_141281750_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
// Struct_141281750_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void sub_141281750(bnet::Callback<bnet::OwnedPointer>* self) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
}
