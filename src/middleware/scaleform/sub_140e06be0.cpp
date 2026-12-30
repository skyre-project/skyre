// name: GFxDrawingContext::AddFillStyle  // src: GUESS (confidence: medium) (adds a 0x38-byte fill style to the shape's array and returns its number, from 1 on)
// sub_140e06be0: Scaleform ArrayLH<..., 0x38>::PushBack and return size
#include <stdint.h>
#include "types/Struct_140e03710.h"

namespace {
// Struct_140e06be0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06be0_self {
    unsigned char _pad_0[0x88];
    unsigned char fillStyles[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int fillStyleCount;                 // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e06be0_self) == 0x94, "Struct_140e06be0_self layout");
}

extern "C" Struct_140e03710* GFxFillStyle_ctor_03710(char* self, char* a2);
extern "C" void GFxFillStyle_dtor(void* self);  // 140e03a50
extern "C" void GArrayDataBase_GFxFillStyle_Reserve_070e0(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140e070e0

namespace {
struct Arr38 {
    char* data;
    uint64_t size;
    uint64_t capacity;
};
}

extern "C" unsigned int sub_140e06be0(Struct_140e06be0_self* self, char* elem) {
    Arr38* arr = (Arr38*)&self->fillStyles;
    uint64_t oldSize = arr->size;
    uint64_t newSize = oldSize + 1;
    if (newSize < oldSize) {
        char* p = arr->data + oldSize * 0x38 - 0x38;
        uint64_t count = oldSize - newSize;
        if (count) {
            do {
                GFxFillStyle_dtor(p);
                p -= 0x38;
            } while (--count);
        }
        if (newSize < (arr->capacity >> 1))
            GArrayDataBase_GFxFillStyle_Reserve_070e0((long long*)arr, (long long)arr, newSize);
    } else if (newSize >= arr->capacity) {
        GArrayDataBase_GFxFillStyle_Reserve_070e0((long long*)arr, (long long)arr, newSize + (newSize >> 2));
    }
    char* base = arr->data - 0x38;
    arr->size = newSize;
    GFxFillStyle_ctor_03710((char*)&((Struct_140e03710*)base)[newSize], elem);
    return self->fillStyleCount;
}
