// name: hkpSymmetricAgent<hkpShapeCollectionAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpShapeCollectionAgent>, by order between named slots)
// sub_140c7fac0: reset hkBaseObject fields, then free via allocator vtable or TLS handler dispatch; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c7fac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7fac0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (low)
    unsigned char _pad_A[0xE];
    void* entries;                        // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    int capacity;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7fac0_self) == 0x28, "Struct_140c7fac0_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c7fac0(Struct_140c7fac0_self* a1, char deleteFlags /* src: GUESS (high) */) {
    Struct_140c7fac0_self* self = a1;
    int capacity = self->capacity;
    self->entryCount = 0;
    if (capacity >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, 0x10 * (capacity & 0x3fffffff));
    }
    self->entries = 0;
    self->capacity = 0x80000000u;
    self->vtbl = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return a1;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x68);
        return a1;
    }
    unsigned short memSize = self->memSize;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x68u : (unsigned int)memSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, allocSize);
    return a1;
}
