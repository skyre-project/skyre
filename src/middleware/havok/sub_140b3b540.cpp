// name: hkpCollidable::BoundingVolumeData::deallocate  // src: HAVOK_SDK (called from a matched function 0.871; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollidable::BoundingVolumeData::deallocate(void))
// release two arrays via the per-thread allocator vtable[2] (free(ptr,size)); zero fields
#include "types/hkpCollidable__BoundingVolumeData.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b3b540_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b540_self {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140b3b540_self) == 0x38, "Struct_140b3b540_self layout");
}
typedef void (*FreeFn)(void*, void*, unsigned);
extern "C" unsigned DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void sub_140b3b540(hkpCollidable__BoundingVolumeData* self) {
    unsigned n = self->capacityChildShapeAabbs;
    hkAabbUint32* a = self->childShapeAabbs;
    hkMemoryAllocator* mm = ((hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter))->heap;
    mm->blockFree(a, n << 5);
    unsigned n2 = self->capacityChildShapeAabbs;
    uint32_t* b = self->childShapeKeys;
    n2 = (n2 + 3) & 0xfffffffc;
    mm = ((hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter))->heap;
    mm->blockFree(b, n2 * 4);
    self->childShapeAabbs = 0;
    self->childShapeKeys = 0;
    *(int*)&self->numChildShapeAabbs = 0;
}
