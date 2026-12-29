// name: Pathing::FindPotentialNavmeshesForLocation2  // src: COMMONLIB (vtable slot 0x4: virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0)
// sub_1404da700: wrapper forwarding (a2, xmm2, output, 0) to sub_1404dc740
#include <stdint.h>
struct Opaque_1404da700_a1;
struct Opaque_1404da700_a2;
struct Opaque_1404da700_a4;

extern "C" uint64_t Pathing_FindPotentialNavmeshes(void* location, float radius, void* navmeshes, uint32_t onlyOwnNavmesh);  // 1404dc740

extern "C" uint64_t sub_1404da700(Opaque_1404da700_a1* unusedArg /* src: GUESS (low) */, Opaque_1404da700_a2* object /* src: GUESS (low) */, float value /* src: GUESS (low) */, Opaque_1404da700_a4* output /* src: GUESS (medium) */) {
    (void)unusedArg;
    return Pathing_FindPotentialNavmeshes(object, value, output, 0);
}
