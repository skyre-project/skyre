// name: GFxMovieRoot::ActionQueueType_StartNewSession  // src: GUESS (confidence: medium) (returns the old session number and starts the next one)
// sub_140d53920: saves the current ID at +0xA0 to the optional out-pointer and increments +0xA8 into both +0xA8 and +0xA0.
#include <stdint.h>

namespace {
// Struct_140d53920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d53920_self {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
    unsigned int unkA8;  // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140d53920_self) == 0xB0, "Struct_140d53920_self layout");
}

extern "C" uint32_t sub_140d53920(Struct_140d53920_self* self, uint32_t* outPrev) {
    if (outPrev)
        *outPrev = self->unkA0;
    uint32_t next = self->unkA8 + 1;
    self->unkA8 = next;
    self->unkA0 = next;
    return next;
}
