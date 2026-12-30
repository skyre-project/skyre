// name: GMemoryHeap::ReleaseRootHeapPT  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733; declared void GMemoryHeap::ReleaseRootHeapPT(void))
// sub_14117db90: under the critical section at obj+0x888, run vtbl+0x100 and vtbl+0xE8 on the global, then null it.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117db90_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117db90_v0 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117db90_v0) == 0x890, "Struct_14117db90_v0 layout");
}

extern "C" void* DAT_14333fdf0;
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14117db90() {
    Struct_14117db90_v0* globalRoot = (Struct_14117db90_v0*)Scaleform_HeapPT_GlobalRoot;
    if (globalRoot) {
        EnterCriticalSection((LPCRITICAL_SECTION)&globalRoot->lock);
        if (GMemory_pGlobalHeap) {
            GMemory_pGlobalHeap->vtbl->DumpMemoryLeaks_Internal(GMemory_pGlobalHeap);
            GMemory_pGlobalHeap->vtbl->DestroyItself(GMemory_pGlobalHeap);
            GMemory_pGlobalHeap = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&globalRoot->lock);
    }
}
