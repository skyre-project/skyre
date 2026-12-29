// name: GFxMovieRoot::ActionQueueType_StartNewSession  // src: GUESS (confidence: medium) (returns the old session number and starts the next one)
// sub_140d53920: saves the current ID at +0xA0 to the optional out-pointer and increments +0xA8 into both +0xA8 and +0xA0.
#include <stdint.h>

namespace {
// Struct_140d53920_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GFxMovieRoot (confidence: medium), field names from there)
struct Struct_140d53920_self {
    unsigned char _pad_0[0xA0];
    unsigned int Viewport_Scale;  // A0
    unsigned char _pad_A4[0x4];
    unsigned int Viewport_Flags;  // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140d53920_self) == 0xB0, "Struct_140d53920_self layout");
}

extern "C" uint32_t sub_140d53920(Struct_140d53920_self* self, uint32_t* outPrev) {
    if (outPrev)
        *outPrev = self->Viewport_Scale;
    uint32_t next = self->Viewport_Flags + 1;
    self->Viewport_Flags = next;
    self->Viewport_Scale = next;
    return next;
}
