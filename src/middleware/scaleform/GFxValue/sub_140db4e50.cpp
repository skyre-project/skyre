// name: GASNumberObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASNumberObject's vtable 141a33800 in the GFx 3.3.94 library)
// sub_140db4e50: release tagged refcounted pointer at +0x70 (last ref -> global vcall +0x60), then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "types/GASNumberObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db4e50_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4e50_blk {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4e50_blk) == 0xC, "Struct_140db4e50_blk layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140db4e50(GASNumberObject* numberObject /* src: GUESS (high) */) {
    unsigned long long tagged = (unsigned long long)numberObject->StringValue;
    Struct_140db4e50_blk* blk = (Struct_140db4e50_blk*)(tagged & 0xFFFFFFFFFFFFFFFCULL);
    if (_InterlockedExchangeAdd((volatile long*)&blk->refCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(tagged & 0xFFFFFFFFFFFFFFFCULL));
    }
    return GASObject_Finalize_GC(numberObject);
}
