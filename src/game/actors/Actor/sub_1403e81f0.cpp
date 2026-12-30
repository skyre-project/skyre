// name: Actor::RemovePointerFromArray  // src: GUESS (confidence: low) (linear search for pointer in a1+0x410 array, then shifts tail and decrements size)
// sub_1403e81f0: find and remove pointer a2 from BSTArray at a1 + 0x410
#include <stdint.h>

namespace {
// Struct_1403e81f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e81f0_a1 {
    unsigned char _pad_0[0x410];
    unsigned char entries[0x8];  // 410  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e81f0_a1) == 0x418, "Struct_1403e81f0_a1 layout");
}

// Opaque_1403e81f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e81f0_a2;

// Opaque_1403e81f0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e81f0_base;

extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct PtrArray {
    void** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};
}  // namespace

extern "C" void sub_1403e81f0(Struct_1403e81f0_a1* listOwner /* src: GUESS (medium) */, Opaque_1403e81f0_a2* entry /* src: GUESS (medium) */) {
    PtrArray* arr = (PtrArray*)&listOwner->entries;
    uint32_t n = arr->size;
    uint32_t i = 0;
    uint32_t idx = 0xFFFFFFFF;
    if (!n)
        return;
    do {
        if (idx != 0xFFFFFFFF)
            break;
        idx = i;
        if (arr->data[i] != entry)
            idx = 0xFFFFFFFF;
        ++i;
    } while (i < n);
    if (idx != 0xFFFFFFFF) {
        Opaque_1403e81f0_base* base = (Opaque_1403e81f0_base*)arr->data;
        if (n == 1) {
            if (base)
                arr->size = 0;
        } else {
            BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, idx + 1, n - idx - 1, 8);
            --arr->size;
        }
    }
}
