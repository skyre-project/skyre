// name: GASButtonObject::Finalize_GC  // src: SCALEFORM_SDK (matching code (stage gap, score 0.867))
// sub_140dd7570: release this->+0x68 refcounted object (call vfunc 0x60 on singleton at 0x143275ae0 when it hits zero), then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a38d00.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140dd7570(GVClass_141a38d00* objectBase /* src: GUESS (high) */) {
    int* sharedBlock = (int*)objectBase->weakProxy;
    if (sharedBlock) {
        if (--*sharedBlock == 0)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, sharedBlock);
    }
    return GASObject_Finalize_GC(objectBase);
}
