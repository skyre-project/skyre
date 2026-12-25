// name: _NiExternalMalloc  // src: FO4_PDB (_NiExternalMalloc, Diaphora partial match (Local affinity, ratio 0.751), agrees with candidate rank 1)
// sub_140eaca90: a1 ? a1 : 1 passed by address to vtable+0x20 of *DAT_143281328 with fixed flags (4, 0xB, 0, 0xFFFFFFFF).
#include "global_names.h"  // global names
extern "C" void* DAT_143281328;

extern "C" long long sub_140eaca90(long long stSizeInBytes /* name src: FO4_PDB */) {
    long long flags = 4;  // src: GUESS (low)
    long long count = 1;  // src: GUESS (medium)
    // Fall back to 1 when the caller passes 0.
    if (stSizeInBytes)
        count = stSizeInBytes;
    long long countRef = count;  // src: GUESS (medium)
    char zeroByte = 0;  // src: GUESS (high)
    typedef long long (*Fn)(void*, long long*, long long*, int, char, long long, unsigned int, long long);
    return (*(Fn*)(*(char**)(*(char**)NiMemManager_ms_pkMemManager) + 0x20))(
        *(void**)NiMemManager_ms_pkMemManager, &countRef, &flags, 0xB, zeroByte, 0LL, 0xFFFFFFFFu, 0LL);
}
