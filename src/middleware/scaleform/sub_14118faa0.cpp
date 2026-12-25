// name: GArrayDataBase<GPtr<GRenderTarget>>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the targets over it and clears the new entries)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_14118f7e0.h"
#include <intrin.h>

namespace {
// Struct_14118faa0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118faa0_v9 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14118faa0_v9) == 0x10, "Struct_14118faa0_v9 layout");
}

extern "C" void GArrayDataBase_Reserve_8_8f7e0(Struct_14118f7e0* a1, void* a2, unsigned long long n);

// Resize a refcounted pointer array (data +0, size +8, capacity +0x10) to a3 elements.
extern "C" void sub_14118faa0(Struct_14118f7e0* a1, Struct_14118f7e0* a2, unsigned long long a3) {
    Struct_14118f7e0* s = a1;
    unsigned long long size = s->unk08;
    if (a3 >= size) {
        if (a3 >= (unsigned long long)s->unk10) {
            GArrayDataBase_Reserve_8_8f7e0(a1, a2, a3 + (a3 >> 2));
        }
    } else {
        unsigned long long* cursor = &((unsigned long long*)s->unk00)[(size - 1)];
        unsigned long long remaining = size - a3;
        if (size != a3) {
            do {
                Struct_14118faa0_v9* object = (Struct_14118faa0_v9*)*cursor;
                if (object && _InterlockedExchangeAdd((volatile long*)&object->unk08, -1) == 1 && object) {
                    (*(void (**)(void*, int))(object->unk00))(object, 1);
                }
                cursor -= 1;
                --remaining;
            } while (remaining);
        }
        if (a3 < ((unsigned long long)s->unk10 >> 1)) {
            GArrayDataBase_Reserve_8_8f7e0(a1, a2, a3);
        }
    }
    s->unk08 = a3;
}
