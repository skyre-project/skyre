#include "types/Struct_140e03710.h"
// name: GArrayDataBase<GFxFillStyle>::PushBack  // src: GUESS (confidence: medium) (makes room and copies a fill style to the end)
// Appends a 0x38-byte element to the array, resizing if needed and copy-constructing the new element.
#include <stdint.h>

namespace {
// Struct_140e678f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e678f0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e678f0_a1) == 0x18, "Struct_140e678f0_a1 layout");
}

extern "C" char* GFxFillStyle_ctor_03710(char* self, char* a2);  // 140e03710
extern "C" void GFxFillStyle_dtor(void* self);  // 140e03a50
extern "C" void GArrayDataBase_GFxFillStyle_Reserve_2b370(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e2b370

extern "C" char* sub_140e678f0(Struct_140e678f0_a1* fillStyles /* src: GUESS (medium) */, char* fillTemplate /* src: GUESS (medium) */) {
    uint64_t oldSize = (uint64_t)fillStyles->count;
    uint64_t newSize = oldSize + 1;
    if (newSize < oldSize) {
        char* p = (char*)fillStyles->entries + 0x38ULL * oldSize - 0x38;
        uint64_t diff = oldSize - newSize;
        if (diff) {
            do {
                GFxFillStyle_dtor(p);
                p -= 0x38;
                --diff;
            } while (diff);
        }
        if (newSize < ((uint64_t)fillStyles->capacity >> 1))
            GArrayDataBase_GFxFillStyle_Reserve_2b370((void**)fillStyles, fillStyles, newSize);
    } else if (newSize >= (uint64_t)fillStyles->capacity) {
        GArrayDataBase_GFxFillStyle_Reserve_2b370((void**)fillStyles, fillStyles, newSize + (newSize >> 2));
    }

    char* base = (char*)fillStyles->entries - 0x38;
    fillStyles->count = (void*)newSize;
    return GFxFillStyle_ctor_03710((char*)&((Struct_140e03710*)base)[newSize], fillTemplate);
}
