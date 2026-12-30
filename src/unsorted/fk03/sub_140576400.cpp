// name: CountdownTimer::Tick  // src: GUESS (confidence: low) (decrements dword at +0x1C, sets state +0x18 to 2 at zero; owner class unknown)
// sub_140576400: decrements counter at +0x1C and sets state at +0x18 to 2 on reaching zero
#include <stdint.h>

namespace {
// Struct_140576400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576400_self {
    unsigned char _pad_0[0x18];
    unsigned int state;                 // 18  src: GUESS (low)
    unsigned int count;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140576400_self) == 0x20, "Struct_140576400_self layout");
}

extern "C" void sub_140576400(Struct_140576400_self* self) {
    uint32_t count = self->count;
    if (!count || (self->count = --count) == 0) {
        self->state = 2;
    }
}
