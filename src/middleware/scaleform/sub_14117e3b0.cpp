// name: GFxZlibSupport::CreateZlibFile  // src: SCALEFORM_SDK (vtable slot 1 of RTTI GFxZlibSupport, declared by GFxZlibSupport (GFx 3.3.94 Include headers; retail slot count equal))
// sub_14117e3b0: allocate 0x18 bytes via singleton vtbl+0x70 (out-param=2); if non-null, forward to sub_1411959a0.
#include "types/GFile.h"
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GZLibFile_ctor(long long a, long long b);  // 1411959a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFile* /* src: LE_MAP */ sub_14117e3b0(s64 heapOwner /* src: GUESS (medium) */, s64 psourceFile) {
    int statId = 2;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    s64 result = (long long)obj->vtbl->AllocAutoHeap_E(obj, (const void*)heapOwner, 0x18, &statId);
    if (result)
        return (GFile*)GZLibFile_ctor(result, psourceFile);
    return (GFile*)result;
}
