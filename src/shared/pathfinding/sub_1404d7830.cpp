// name: GetCkNavMeshInfoAtPosition  // src: GUESS (confidence: medium) (hashes pos via sub_14030e860, resolves global NavMeshInfoMap, tail-calls GetCkNavMeshInfo with the h)
// sub_1404d7830: computes a value from a3, fetches DAT_1432303b8 via sub_1401a9290, tail-calls sub_1404c6b60
#include "types/TES.h"
#include "types/TESWorldSpace.h"
#include "types/NavMeshInfoMap.h"
#include "global_names.h"  // global names
struct TES;

// Opaque_1404d7830_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d7830_ctx;
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(float* pos /* src: GUESS (medium) */);  // 14030e860
// sub_1404c6b60 = NavMeshInfoMap::FindNavMeshInfoForCellKey
extern "C" TES* DAT_1432303b8;

extern "C" __int64 sub_1404d7830(Opaque_1404d7830_ctx* ctx /* src: GUESS (low) */, TESWorldSpace* apWorldSpace /* name src: FO4_PDB */, float* aLocation /* name src: FO4_PDB */) {
    unsigned posHash = TESWorldSpace_GetKeyForWorldCoord(aLocation);  // src: GUESS (medium)
    // Resolve the global NavMeshInfoMap instance before the tail call.
    NavMeshInfoMap* navMeshInfo = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
    return (__int64)navMeshInfo->GetCkNavMeshInfo(apWorldSpace, posHash);
}
