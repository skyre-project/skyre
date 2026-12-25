// name: hkArray::~hkArray_140c50a60  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c50a60_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c50a60_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c50a60_p) == 0x10, "Struct_140c50a60_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c50a60(Struct_140c50a60_p* a1) {
    Struct_140c50a60_p* p = a1;
    int v = p->unk0C;
    p->unk08 = 0;
    if (v < 0) {
        p->unk00 = 0;
        p->unk0C = 0x80000000u;
    } else {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk00, ((unsigned)v & 0x3fffffffu) << 4);
        p->unk00 = 0;
        p->unk0C = 0x80000000u;
    }
}
