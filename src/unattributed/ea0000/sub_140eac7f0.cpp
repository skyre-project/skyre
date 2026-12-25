// name: _NiAlignedMalloc  // src: FO4_PDB (?_NiAlignedMalloc@@YAPEAX_K0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.4 above the next one)
// sub_140eac7f0: forwards (a1 or 1, a2) by pointer to vtable slot +8 of the singleton object.
#include "types/NiAllocator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143281328;

extern "C" long long sub_140eac7f0(s64 ctxId /* src: GUESS (low) */, s64 flags /* src: GUESS (low) */) {
    long long flagsCopy = flags;  // src: GUESS (low)
    long long ctxOrDefault = ctxId ? ctxId : 1;  // src: GUESS (medium)  // defaults to 1 when ctxId is 0
    void** singletonSlot = (void**)NiMemManager_ms_pkMemManager;  // src: GUESS (medium)
    NiAllocator* singleton = (NiAllocator*)*singletonSlot;  // src: GUESS (medium)
    // vtable slot 1 (offset 0x8) of the singleton; the call passes the two locals by pointer
    return ((long long (*)(void*, long long*, long long*, int, char, unsigned long long, unsigned int, long long))(*(const NiAllocator_vtbl**)singleton)->Allocate)(singleton, &ctxOrDefault, &flagsCopy, 7, 0, 0ULL, 0xFFFFFFFFu, 0LL);
}
