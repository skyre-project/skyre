// name: hkVersionPatchManager::clearPatches  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void hkVersionPatchManager::clearPatches(void))
// sub_140c737f0: reset map and reallocate 0x40-byte sub-object via TLS heap
#include "types/hkMemoryAllocator.h"
#include "types/hkVersionPatchManager.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c737f0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c737f0_newObj {
    unsigned char _pad_0[0x20];
    unsigned int count;                 // 20  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 24  src: GUESS (medium)
    unsigned char classNameMap[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c737f0_newObj) == 0x30, "Struct_140c737f0_newObj layout");
}

namespace {
// Struct_140c737f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c737f0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c737f0_a1) == 0x28, "Struct_140c737f0_a1 layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* map);  // 140aa6680
extern "C" void hkVersionPatchManager_UidFromClassVersion_dtor(char* self);  // 140c743a0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" void sub_140c737f0(hkVersionPatchManager* manager /* src: GUESS (medium) */) {
    manager->patchInfos.size = 0;
    hkMapBase_unsigned_long_long_unsigned_long_long_clear((char*)&manager->patchIndexFromUid);

    char* oldObj = (char*)manager->uidFromClassVersion;
    if (oldObj) {
        hkVersionPatchManager_UidFromClassVersion_dtor(oldObj);
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = tls[0xB];
        ((hkMemoryAllocator*)heap)->blockFree(oldObj, 0x40);
    }

    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* heap = tls[0xB];
    Struct_140c737f0_newObj* newObj = (Struct_140c737f0_newObj*)((hkMemoryAllocator*)heap)->blockAlloc(0x40);
    if (newObj) {
        ((uint64_t*)newObj)[0] = 0;
        ((uint64_t*)newObj)[1] = 0;
        ((uint64_t*)newObj)[2] = 0;
        ((uint64_t*)newObj)[3] = 0;
        ((uint64_t*)newObj)[4] = 0;
        ((uint64_t*)newObj)[5] = 0;
        ((uint64_t*)newObj)[6] = 0;
        ((uint64_t*)newObj)[7] = 0;
        hkCachedHashMap_ctor_b5560((void**)newObj);
        ((uint64_t*)newObj)[3] = 0;
        newObj->count = 0;
        newObj->capacityAndFlags = 0x80000000u;
        hkCachedHashMap_ctor_b5560((void**)&newObj->classNameMap);
        manager->uidFromClassVersion = newObj;
    } else {
        manager->uidFromClassVersion = nullptr;
    }
}
