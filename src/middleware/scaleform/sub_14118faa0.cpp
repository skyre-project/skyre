// name: GArrayDataBase<GPtr<GRenderTarget>>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the targets over it and clears the new entries)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_14118f7e0.h"
#include <intrin.h>

namespace {
// Struct_14118faa0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118faa0_v9 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14118faa0_v9) == 0x10, "Struct_14118faa0_v9 layout");
}

extern "C" void GArrayDataBase_Reserve_8_8f7e0(Struct_14118f7e0* a1, void* heapOwner, unsigned long long n);

// Resize a refcounted pointer array (data +0, size +8, capacity +0x10) to newCapacity elements.
extern "C" void sub_14118faa0(Struct_14118f7e0* refArray /* src: GUESS (medium) */, Struct_14118f7e0* heapOwner /* src: GUESS (low) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    Struct_14118f7e0* s = refArray;
    unsigned long long size = s->unk08;
    if (newCapacity >= size) {
        if (newCapacity >= (unsigned long long)s->capacity) {
            GArrayDataBase_Reserve_8_8f7e0(refArray, heapOwner, newCapacity + (newCapacity >> 2));
        }
    } else {
        unsigned long long* cursor = &((unsigned long long*)s->items)[(size - 1)];
        unsigned long long remaining = size - newCapacity;
        if (size != newCapacity) {
            do {
                Struct_14118faa0_v9* object = (Struct_14118faa0_v9*)*cursor;
                if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1 && object) {
                    (*(void (**)(void*, int))(object->vtbl))(object, 1);
                }
                cursor -= 1;
                --remaining;
            } while (remaining);
        }
        if (newCapacity < ((unsigned long long)s->capacity >> 1)) {
            GArrayDataBase_Reserve_8_8f7e0(refArray, heapOwner, newCapacity);
        }
    }
    s->unk08 = newCapacity;
}
