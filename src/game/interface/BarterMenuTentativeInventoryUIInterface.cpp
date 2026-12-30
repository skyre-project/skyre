// BarterMenuTentativeInventoryUIInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarterMenuTentativeInventoryUIInterface.h
#include "types/BarterMenuTentativeInventoryUIInterface.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
namespace {
// Struct_1409044c0_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409044c0_args {
    void* values;                        // 00  src: GUESS (medium)
    void* valueCount;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409044c0_args) == 0x10, "Struct_1409044c0_args layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long ReleaseGFxValueArray(void*, long long);

// sub_1409044c0  name: BarterMenuTentativeInventoryUIInterface::~BarterMenuTentativeInventoryUIInterface  // src: FO4_PDB (??1BarterMenuTentativeInventoryUIInterface@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.5 above the next one)
// sub_1409044c0: forwards a1[0],a1[1] to sub_140905220, then dispatches vfunc+0x60 on the global object with a1[0].
long long BarterMenuTentativeInventoryUIInterface::Destruct_1409044c0() {
    SKD_FN(1409044c0);
    Struct_1409044c0_args* args /* src: GUESS (medium) */ = (Struct_1409044c0_args*)this;
    try {
        ReleaseGFxValueArray(args->values, (long long)args->valueCount);
        // vfunc at +0x60 of the global object's vtable, called with args[0]
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, args->values);
    } catch (...) {
        // rethrow unchanged so the caller sees the original exception
        throw;
    }
}
