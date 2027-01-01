// name: GStringDH::CopyConstructHelper  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.789; declared void GStringDH::CopyConstructHelper(GString const &,GMemoryHeap *))
// sub_140cfe3d0 -- copy/convert a tagged string handle `in` (low 2 bits = pool kind: 0 default pool DAT_143275ae0, 1 pool from vfn[15], 2 pool at in[1])
// into `out`, targeting pool `p` (null = same pool): out[1] = p; if same pool just bump the record's refcount (+8) and out[0] = rec|2;
// else out[0] = sub_140cfda50(out, p, len, flag, rec+0xc, len) | 2.
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfe3d0_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfe3d0_in {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140cfe3d0_in) == 0x10, "Struct_140cfe3d0_in layout");
}
extern "C" void** DAT_143275ae0;
extern "C" unsigned long long GString_AllocDataCopy1(GStringDH* out, void* pool, unsigned long long len, unsigned long long flag, const void* data, unsigned long long len2);  // 140cfda50

extern "C" unsigned long long sub_140cfe3d0(GStringDH* out /* src: GUESS (medium) */, GStringDH* in /* src: GUESS (medium) */, GMemoryHeap* targetPool /* src: GUESS (medium) */) {
    unsigned long long rawHandle = in->HeapTypeBits;  // src: GUESS (medium) raw tagged handle word
    GString__DataDesc* rec = (GString__DataDesc*)(rawHandle & ~3ull);  // src: GUESS (medium) record pointer, tag bits stripped
    unsigned poolKind = (unsigned)rawHandle & 3;  // src: GUESS (medium) pool kind from low 2 bits
    void* pool = nullptr;  // src: GUESS (medium) source pool
    if (poolKind != 0) {
        if (poolKind == 1) {
            pool = ((void* (*)(void*))(*(void***)GMemory_pGlobalHeap)[0x78 / 8])(GMemory_pGlobalHeap);
        } else {
            pool = nullptr;
            if (poolKind == 2) pool = (void*)(*(unsigned long long*)&in->pHeap);
        }
    } else {
        pool = GMemory_pGlobalHeap;
    }
    if (targetPool == nullptr) targetPool = (GMemoryHeap*)pool;
    (*(unsigned long long*)&out->pHeap) = (unsigned long long)targetPool;
    if (pool == targetPool) {
        unsigned prevRefCount = _InterlockedExchangeAdd((volatile long*)(int*)&rec->RefCount, 1);  // src: GUESS (medium) previous refcount
        out->HeapTypeBits = (unsigned long long)rec | 2;
        return prevRefCount;  // src: GUESS (low)
    }
    unsigned long long header = rec->Size;  // src: GUESS (medium) record header: length in low bits, flag in top bit
    unsigned long long strLen = header & 0x7fffffffffffffffull;  // src: GUESS (medium) string length
    unsigned long long headerFlag = header & 0x8000000000000000ull;  // src: GUESS (medium) header flag bit
    unsigned long long copyResult = GString_AllocDataCopy1(out, targetPool, strLen, headerFlag, &rec->Data[0], strLen);  // src: GUESS (medium) copy result
    out->HeapTypeBits = copyResult | 2;
    return copyResult | 2;
}
