// name: hkArray::~hkArray_140c50a60  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c50a60_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140c50a60_p {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140c50a60_p) == 0x10, "Struct_140c50a60_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c50a60(Struct_140c50a60_p* a1) {
    Struct_140c50a60_p* p = a1;
    int v = p->capacityAndFlags;
    p->size = 0;
    if (v < 0) {
        p->data = 0;
        p->capacityAndFlags = 0x80000000u;
    } else {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->data, ((unsigned)v & 0x3fffffffu) << 4);
        p->data = 0;
        p->capacityAndFlags = 0x80000000u;
    }
}
