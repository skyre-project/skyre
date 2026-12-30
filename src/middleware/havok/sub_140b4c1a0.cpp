// name: hkpEntity::ExtendedListeners::~ExtendedListeners  // src: HAVOK_SDK (called from a matched function 0.932; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpEntity::ExtendedListeners::~ExtendedListeners(void))
// Releases two pointer-array sub-blocks of a node via the TLS-held allocator (vtbl+0x10), gated by flag bits 0x8000.
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b4c1a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4c1a0_self {
    unsigned char _pad_0[0x1A];
    unsigned short capacityAndFlags;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4c1a0_self) == 0x1C, "Struct_140b4c1a0_self layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b4c1a0(hkpWorldObject* self) {
    unsigned short worldCap = ((Struct_140b4c1a0_self*)self)->capacityAndFlags;
    if (!(worldCap & 0x8000)) {
        hkpWorld* rbx = self->world;
        hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = tv->heap;
        unsigned int sz = (unsigned int)(worldCap & 0x3fff) * 8;
        o->blockFree(rbx, sz);
    }
    unsigned short refCap = self->referenceCount;
    if (!(refCap & 0x8000)) {
        char* rbx2 = *(char**)self;
        hkMemoryRouter* tv2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o2 = tv2->heap;
        unsigned int sz2 = (unsigned int)(refCap & 0x3fff) * 8;
        o2->blockFree(rbx2, sz2);
    }
}
