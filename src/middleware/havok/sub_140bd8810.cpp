// name: hkArray<RefRecord0x10>::~hkArray  // src: GUESS (confidence: high) (drops the counted object of each 16-byte element, then frees the block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd8810: clear array of 16-byte refcounted entries (release each, zero count, free buffer if owned)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8810_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd8810_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bd8810_unk00_el) == 0x10, "Struct_140bd8810_unk00_el layout");
}

namespace {
// Struct_140bd8810_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bd8810_a1 {
    Struct_140bd8810_unk00_el* data;   // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bd8810_a1) == 0x10, "Struct_140bd8810_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bd8810(Struct_140bd8810_a1* self) {
    try {
        int lastIndex = self->size - 1;
        long long remaining = lastIndex;
        if (lastIndex >= 0) {
            long long* unk00 = (long long*)(self->data)[lastIndex].unk00;
            do {
                if (*unk00)
                    hkReferencedObject_RemoveReference((RefObj*)*unk00);
                *unk00 = 0;
                unk00 -= 2;
                --remaining;
            } while (remaining >= 0);
        }
        self->size = 0;
        int unk0C = self->capacityAndFlags;
        if (unk0C >= 0) {
            unsigned int cnt = unk0C & 0x3fffffff;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, cnt << 4);
        }
        self->capacityAndFlags = 0x80000000u;
        self->data = 0;
    } catch (...) {
        throw;
    }
}
