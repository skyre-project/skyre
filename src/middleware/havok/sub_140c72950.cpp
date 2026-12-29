// name: hkVersionPatchManager::hkVersionPatchManager  // src: HAVOK_SDK (between matched neighbours of the same object 0.648, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkVersionPatchManager::hkVersionPatchManager(void))
// sub_140c72950 -- hkVersionPatchManager::hkVersionPatchManager(): hkReferencedObject header (vftable 0x141a19228,
// memSizeAndFlags/refcount dword 0x1ffff), empty patch array at +0x18 {data, size, capacity|DONT_DEALLOCATE},
// +0x28/+0x30 = 0, +0x34 = -1, and a 0x40-byte uid-mapping block from the thread memory router (+0x58 of the
// TLS hkMemoryRouter, vfunc +8): two string maps (sub_140ab5560, empty-struct argument) around an empty array;
// stored at +0x10 (null when the allocation failed). Returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkVersionPatchManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c72950_m: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c72950_m {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140c72950_m) == 0x30, "Struct_140c72950_m layout");
}
extern "C" unsigned long DAT_14325a844;  // Havok TLS slot of the hkMemoryRouter
extern "C" char DAT_141a19228[];  // hkVersionPatchManager vftable
extern "C" void hkCachedHashMap_ctor_b5560(void* map, unsigned char unused);  // 140ab5560

extern "C" hkVersionPatchManager* sub_140c72950(hkVersionPatchManager* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(char**)self = hkVersionPatchManager_vftable;
    self->patchInfos.data = 0;
    self->patchInfos.size = 0;
    self->patchInfos.capacityAndFlags = 0x80000000;
    self->patchIndexFromUid.elem = 0;
    self->patchIndexFromUid.numElems = 0;
    self->patchIndexFromUid.hashMod = 0xffffffff;
    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = router->heap;
    Struct_140c72950_m* m = (Struct_140c72950_m*)heap->blockAlloc(0x40);
    if (!m) {
        self->uidFromClassVersion = 0;
        return self;
    }
    for (int i = 0; i < 8; ++i) ((void**)m)[i] = 0;
    hkCachedHashMap_ctor_b5560(m, 0);
    m->unk18 = 0;
    m->unk20 = 0;
    m->unk24 = 0x80000000;
    hkCachedHashMap_ctor_b5560(&m->unk28, 0);
    self->uidFromClassVersion = m;
    return self;
}
