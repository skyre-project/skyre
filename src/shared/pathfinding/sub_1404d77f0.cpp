// name: GetCkNavMeshInfoGlobal  // src: GUESS (confidence: medium) (resolves a global singleton via DAT_1432303b8, then forwards its args to GetCkNavMeshInfo)
// sub_1404d77f0: resolve global context via sub_1401a9290, then forward (ctx, a2, a3) to sub_1404c6b60.
#include "types/TES.h"
#include "types/TESWorldSpace.h"
#include "types/NavMeshInfoMap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TES;
extern "C" TES* DAT_1432303b8;

// sub_1401a9290 = TES::GetNavMeshInfoMap; sub_1404c6b60 = NavMeshInfoMap::FindNavMeshInfoForCellKey
extern "C" long long sub_1404d77f0(s64 arg1 /* src: GUESS (low) */, TESWorldSpace* key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    NavMeshInfoMap* infoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
    return (long long)infoMap->GetCkNavMeshInfo(key, flags);
}
