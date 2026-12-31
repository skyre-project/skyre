// name: bnet::Callback::SetAnswer  // src: GUESS (confidence: medium) (moves an owned answer into the callback and marks it as there)
// Puts the answer into the callback; the one it held before is deleted.
#include "bnet_callback.h"

extern "C" void sub_14137bd10(bnet::Callback<bnet::OwnedPointer>* self, bnet::OwnedPointer* answer) noexcept {
    self->params.answer.TakeFrom(*answer);
    self->hasAnswer = true;
}
