// name: _NiExternalAlignedMalloc  // src: FO4_PDB (_NiExternalAlignedMalloc, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140eacaf0: picks a1 (or 1 if null), then calls vtable slot +0x20 of the global object with (&v6, &v5, 0xD, 0, 0, 0xFFFFFFFF, 0).
extern "C" char DAT_143281328[];

extern "C" long long sub_140eacaf0(s64 stSizeInBytes /* name src: FO4_PDB */, s64 stAlignment /* name src: FO4_PDB */) {
    long long argB = stAlignment;  // src: GUESS (low)
    long long argA = stSizeInBytes ? stSizeInBytes : 1;  // src: GUESS (low) // null input falls back to 1
    char flag = 0;  // src: GUESS (low)
    void** globalObj = (void**)*(char**)NiMemManager_ms_pkMemManager;  // src: GUESS (medium)
    char* target = (char*)*globalObj;  // src: GUESS (medium)
    return (*(long long (**)(void*, long long*, long long*, int, char, long long, unsigned int, long long))(*(char**)target + 0x20))(
        target, &argA, &argB, 0xD, flag, 0, 0xFFFFFFFFu, 0);
}
