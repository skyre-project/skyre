// name: GASSharedObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.820, 1 matched callees agree; declared void GASSharedObject::Finalize_GC(void))
#include "types/GMemoryHeap.h"
#include "types/GASSharedObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140dcd740: release two tagged refcounted members (+0x68, +0x70), then tail-call sub_140d125c0(this).
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140dcd740(GASSharedObject* sharedObject /* src: GUESS (high) */) {
    volatile long* rc = (volatile long*)((sharedObject->Name & 0xFFFFFFFFFFFFFFFCull) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
    rc = (volatile long*)((sharedObject->LocalPath & 0xFFFFFFFFFFFFFFFCull) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
    return GASObject_Finalize_GC(sharedObject);
}
