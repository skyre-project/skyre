// name: Pathing::FindPotentialNavmeshesForLocation1  // src: COMMONLIB (vtable slot 0x3: virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0)
#include "types/BSPathingCellManager.h"  // `this` is the BSPathingCellManager subobject (secondary vtable, Pathing + 0x18)

namespace {
// Struct_1404da720_navMeshesOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404da720_navMeshesOut {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404da720_navMeshesOut) == 0x20, "Struct_1404da720_navMeshesOut layout");
}

extern "C" bool Pathing_CollectPotentialNavmeshesNearPosition(void* pos, float halfExtent, void* scrap, char findOne);  // 1404dbef0

// Forwarding thunk: (self, location, radius, navMeshesOut) -> sub_1404dbef0(location, radius, navMeshesOut, 0).
// The callee is Pathing::CollectPotentialNavmeshesNearPosition; the trailing 0 is its last flag.
extern "C" bool sub_1404da720(BSPathingCellManager* self /* src: GUESS (medium) */, float* location /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, Struct_1404da720_navMeshesOut* navMeshesOut /* src: GUESS (medium) */) {
    return Pathing_CollectPotentialNavmeshesNearPosition(location, radius, navMeshesOut, 0);
}
