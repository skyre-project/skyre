// name: `anonymous namespace'::FindClosestOpenEdgeFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathing::EdgeFoundVisitor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// Gate on sub_1411df7f0 hit, compute squared distance via sub_1411f8f00, keep the closer candidate record in self; returns 1.
#include "types/BSNavmesh.h"
#include "types/_A0x6854232c__FindClosestOpenEdgeFunctor.h"
#include "types/CombatNavmeshSearchT.h"
#include "skd_ints.h"
struct V3_1411df7f0 {
    float x, y, z;
};

extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f8f00(void* self, void* a, void* b, void* c);  // 1411f8f00
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0

extern "C" int sub_1411c4ee0(_A0x6854232c__FindClosestOpenEdgeFunctor* self, BSNavmesh* target /* src: GUESS (low) */, unsigned short tri /* src: GUESS (medium) */, int c /* src: GUESS (medium) */) {
    V3_1411df7f0 edgeA /* src: GUESS (medium) */, edgeB /* src: GUESS (medium) */;
    *(long long*)&edgeA = 0;
    *(int*)&edgeA.z = 0;
    *(long long*)&edgeB = 0;
    *(int*)&edgeB.z = 0;
    if (target->GetEdgeVertices(tri, c, &edgeA, &edgeB)) {
        V3_1411df7f0 mid /* src: GUESS (medium) */;
        *(long long*)&mid = 0;
        *(int*)&mid.z = 0;
        BSNavmeshMath_ProjectPointOntoSegment_f8f00(&self->edgeDistancesAllocator, &edgeA, &edgeB, &mid);
        // squared distance from the stored point at self+8 to the computed point
        float dy /* src: GUESS (medium) */ = mid.y - self->unk0C;
        dy = dy * dy;
        float dx /* src: GUESS (medium) */ = mid.x - self->edgeDistancesAllocator;
        dx = dx * dx;
        float dz /* src: GUESS (medium) */ = mid.z - *(float*)&self->edgeDistances;  // src: GUESS (confidence: medium) (read off the code: member _A0x6854232c__FindClosestOpenEdgeFunctor)
        dz = dz * dz;
        float distSq /* src: GUESS (medium) */ = (dy + dx) + dz;
        // keep only the closer candidate
        if (distSq < self->closestDistanceSq) {
            self->closestDistanceSq = distSq;
            u64 recordId /* src: GUESS (low) */ = BSNavmesh_QNavmeshInfo((char*)target);
            *(unsigned long long*)&self->unk18 = recordId;
            *(unsigned short*)&self->edgeDistanceCount = tri;
            self->closestEdgeIndex = c;
            self->closestPoint.x = mid.x;
            self->closestPoint.z = mid.z;
            self->closestPoint.y = mid.y;
        }
    }
    return 1;
}
