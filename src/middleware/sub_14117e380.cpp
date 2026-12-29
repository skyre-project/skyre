#include "global_names.h"
// name: GSystem::Init  // src: GUESS (confidence: high) (if DAT_1433406c0 is null, invoke vfunc[1] of a2 with a1, then latch a2 into the global)
// sub_14117e380: if DAT_1433406c0 is null, invoke vfunc[1] of a2 with a1, then latch a2 into the global.
extern "C" void* DAT_1433406c0;

extern "C" long long sub_14117e380(long long rootHeapDesc /* src: GUESS (medium) */, void* psysAlloc /* src: GUESS (medium) */) {
    long long result;
    if (!GSystem_pSysAlloc) {
        result = (*(long long (**)(void*, long long))(*(char**)psysAlloc + 8))(psysAlloc, rootHeapDesc);
        GSystem_pSysAlloc = psysAlloc;
    }
    return result;
}
