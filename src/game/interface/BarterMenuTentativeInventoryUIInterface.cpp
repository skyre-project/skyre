// BarterMenuTentativeInventoryUIInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarterMenuTentativeInventoryUIInterface.h
#include "types/BarterMenuTentativeInventoryUIInterface.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long ReleaseGFxValueArray(void*, long long);

// sub_1409044c0  name: BarterMenuTentativeInventoryUIInterface::~BarterMenuTentativeInventoryUIInterface  // src: FO4_PDB (??1BarterMenuTentativeInventoryUIInterface@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.5 above the next one)
// sub_1409044c0: forwards a1[0],a1[1] to sub_140905220, then dispatches vfunc+0x60 on the global object with a1[0].
long long BarterMenuTentativeInventoryUIInterface::Destruct_1409044c0() {
    SKD_FN(1409044c0);
    BarterMenuTentativeInventoryUIInterface* args /* src: GUESS (medium) */ = (BarterMenuTentativeInventoryUIInterface*)this;
    ReleaseGFxValueArray(args->values, (long long)args->valueCount);
    // vfunc at +0x60 of the global object's vtable, called with args[0]
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, args->values);
}
