// name: hkpSymmetricAgent<hkpMultiSphereAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpMultiSphereAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8fac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8fac0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    void* entries;                        // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    int capacity;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8fac0_self) == 0x28, "Struct_140c8fac0_self layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8fac0(Struct_140c8fac0_self* a1, char deleteFlags /* src: GUESS (high) */) {
    Struct_140c8fac0_self* self = a1;
    int capacity = self->capacity;
    self->entryCount = 0;
    if (capacity >= 0) {
        hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        unsigned int n = ((unsigned int)capacity & 0x3fffffff) << 4;
        g->bufFree(self->entries, n);
    }
    self->entries = 0;
    self->capacity = 0x80000000u;
    self->vtbl = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short w = self->memSize;
    unsigned int allocSize = (w == 0xFFFF) ? 0x68u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
