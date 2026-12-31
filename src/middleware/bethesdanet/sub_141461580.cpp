// name: bnet::Callback::~Callback  // src: GUESS (confidence: medium) (destroys the answer, whose vector is at +98, and the functional at +8 of a callback)
// Destroys what a callback owns: the vector in its answer and the functional.
#include "bnet_callback.h"

struct Answer {
    char unk00[0x18];                   // 00
    bnet::Vector<char> items;           // 18
};
static_assert(offsetof(bnet::Callback<Answer>, params.answer.items) == 0x98, "Callback layout");

extern "C" void sub_141461580(bnet::Callback<Answer>* self) noexcept {
    self->params.answer.items.FreeBlock();
    self->callable.Reset();
}
