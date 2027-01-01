// name: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector_Base  // src: GUESS (confidence: high) (puts the vtable back and frees the array of 0x20-byte body pairs)
// hkpAllCdBodyPairCollector dtor-body: reset vtables, free pair buffer via MM singleton (slot 4), mark capacity as external.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406d0620_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpAllCdBodyPairCollector, field names from there)
struct Struct_1406d0620_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* hits;                        // 10
    unsigned int hitCount;                 // 18  src: GUESS (medium)
    int capacityAndFlags;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d0620_a1) == 0x20, "Struct_1406d0620_a1 layout");
}

extern "C" char DAT_14191d430[];
extern "C" char DAT_141867d68[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_1406d0620(Struct_1406d0620_a1* self) noexcept {
    try {
        self->vtbl = hkpAllCdBodyPairCollector_vftable;
        self->hitCount = 0;
        int unk1C = self->capacityAndFlags;
        if (unk1C >= 0) {
            unsigned n = (unsigned)(unk1C & 0x3fffffff) * 0x20u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->hits, n);
        }
        self->hits = 0;
        self->capacityAndFlags = 0x80000000u;
        self->vtbl = hkpCdBodyPairCollector_vftable;
        return (void**)hkpCdBodyPairCollector_vftable;
    } catch (...) {
        throw;
    }
}
