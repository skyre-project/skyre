// name: hkpCollidable::BoundingVolumeData::allocate  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollidable::BoundingVolumeData::allocate(int))
// sub_140b3b5d0 -- set count fields (+0x20/+0x22) to n; if n, allocate two arrays through the
// TLS-thread allocator: +0x28 = alloc(n<<5), +0x30 = alloc(((cnt+3)&~3)*4).
#include "types/hkpCollidable__BoundingVolumeData.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b3b5d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b5d0_self {
    unsigned char _pad_0[0x20];
    unsigned short unk20;               // 20
    unsigned short unk22;               // 22
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140b3b5d0_self) == 0x38, "Struct_140b3b5d0_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140b3b5d0(hkpCollidable__BoundingVolumeData* self, unsigned int n) {
    self->numChildShapeAabbs = n;
    self->capacityChildShapeAabbs = n;
    if (n != 0) {
        hkMemoryAllocator* alloc = ((hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter))->heap;
        void* a = alloc->blockAlloc((n & 0xFFFF) << 5);
        unsigned short cnt = self->capacityChildShapeAabbs;
        *(void**)&self->childShapeAabbs = a;
        alloc = ((hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter))->heap;
        void* b = alloc->blockAlloc((((unsigned int)cnt + 3u) & 0xFFFFFFFCu) * 4u);
        *(void**)&self->childShapeKeys = b;
    }
}
