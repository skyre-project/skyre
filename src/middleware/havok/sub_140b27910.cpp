// name: hkbFootIkControlsModifier::copyLegControls  // src: GUESS (confidence: medium) (copies the per-leg control records (0x30 bytes) and clears those without a source)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b27910: copy/zero loop over 0x30-byte records (count at a1+0x88, dst base at a1+0x80)
#include "types/hkbFootIkControlsModifier.h"
#include <intrin.h>

namespace {
// Struct_140b27910_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b27910_v8 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    short unk24;                        // 24
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140b27910_v8) == 0x28, "Struct_140b27910_v8 layout");
}
extern "C" __int64 sub_140b27910(hkbFootIkControlsModifier* self, __int64 base /* src: GUESS (medium) */, int numLegs /* src: GUESS (low) */) {
    __int64 size = self->legs.size;
    __int64 index = 0;
    __int64 copy = numLegs;
    __int64 result = 0;
    if (size > 0) {
        char* cursor = (char*)(base + 0x2C);
        __int64 d = -0x2C - base;
        do {
            Struct_140b27910_v8* object = (Struct_140b27910_v8*)((char*)self->legs.data + d + (__int64)cursor);
            if (index < copy) {
                *(__m128*)object = *(__m128*)(cursor - 0x2C);
                object->unk20 = *(int*)(cursor - 4);
                *(char*)&object->unk24 = cursor[0];
                result = (unsigned char)cursor[1];
                ((char*)object)[0x25] = result;
            } else {
                object->unk20 = 0;
                *(__m128*)object = _mm_setzero_ps();
                object->unk24 = 0;
            }
            ++index;
            cursor += 0x30;
        } while (index < size);
    }
    return result;
}
