// name: hkVersionPatchManager::~hkVersionPatchManager  // src: HAVOK_SDK (similar code, object vote 0.940, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkVersionPatchManager::~hkVersionPatchManager(void))
// sub_140c72a30: hkVersionPatchManager destructor body (vptr reset, TLS-allocator release, array free, hkBaseObject vptr).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkVersionPatchManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Alloc140aa66b0;
extern "C" void hkVersionPatchManager_UidFromClassVersion_dtor(void* p);  // 140c743a0
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" char DAT_141a19228[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140c72a30(hkVersionPatchManager* self) {
    hkVersionPatchManager* a = self;
    void* uidCache = a->uidFromClassVersion;
    *(void**)a = hkVersionPatchManager_vftable;
    if (uidCache) {
        hkVersionPatchManager_UidFromClassVersion_dtor(uidCache);
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        obj->blockFree(uidCache, 0x40);
    }
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&a->patchIndexFromUid, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    reinterpret_cast<void (*)(void*)>(hkMapBase_dtor)(&a->patchIndexFromUid);
    int infoCapacity = a->patchInfos.capacityAndFlags;
    a->patchInfos.size = 0;
    if (infoCapacity >= 0) {
        hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        g->bufFree(a->patchInfos.data, (unsigned)(infoCapacity & 0x3fffffff) << 3);
    }
    a->patchInfos.data = 0;
    a->patchInfos.capacityAndFlags = 0x80000000;
    *(void**)a = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
