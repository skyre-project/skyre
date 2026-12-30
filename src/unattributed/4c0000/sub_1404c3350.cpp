// name: NavMeshInfo::SetNavMesh  // src: FO4_PDB (NavMeshInfo::SetNavMesh, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.86; callees same 0, other 0)
// sub_1404c3350 -- NavMeshInfo: remember the navmesh's BSNavmesh (form +0x28; null form -> null) at +0x28.
#include "types/NavMesh.h"

namespace {
// Struct_1404c3350_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c3350_info {
    unsigned char _pad_0[0x28];
    void* bsNavmesh;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c3350_info) == 0x30, "Struct_1404c3350_info layout");
}
extern "C" char* sub_1404c3350(Struct_1404c3350_info* info /* src: GUESS (medium) */, NavMesh* navmesh /* src: GUESS (medium) */) {
    char* bsNavmesh = (char*)&navmesh->__vftable_BSNavmesh_;  // src: GUESS (medium) -- BSNavmesh lives at form +0x28
    if (!navmesh) bsNavmesh = 0;
    info->bsNavmesh = bsNavmesh;
    return bsNavmesh;  // src: GUESS (low)
}
