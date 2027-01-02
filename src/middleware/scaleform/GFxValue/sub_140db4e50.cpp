// name: GASNumberObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASNumberObject's vtable 141a33800 in the GFx 3.3.94 library)
// sub_140db4e50: release tagged refcounted pointer at +0x70 (last ref -> global vcall +0x60), then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include "types/GASNumberObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140db4e50(GASNumberObject* numberObject /* src: GUESS (high) */) {
    unsigned long long tagged = (unsigned long long)numberObject->StringValue;
    CountedObject* blk = (CountedObject*)(tagged & 0xFFFFFFFFFFFFFFFCULL);
    if (_InterlockedExchangeAdd((volatile long*)&blk->refCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(tagged & 0xFFFFFFFFFFFFFFFCULL));
    }
    return GASObject_Finalize_GC(numberObject);
}
