// name: PathSmootherAddNodeForLargeZDeltaFunctor::GenerateLocationsAndTangents  // src: FO4_PDB (order: between 14123f9e0 and 141241770; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 94)
// sub_141241670: if (this->+0x18) { sub_141244110(this,0,+0x20); sub_141243c90(this,+0x28); return sub_141243e70(this,+0x40,+0x30,+0x3c,+0x38); } return false
#include "types/PathSmootherAddNodeForWaterPath.h"

extern "C" bool BSScrapArray_Insert_44110(void* self, int zero, void* p);  // 141244110
extern "C" void BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(void* self, void* p);  // 141243c90
extern "C" bool GenerateLocationsAndTangents(void* self, void* a, void* b, float c, float d);  // 141243e70

extern "C" bool sub_141241670(PathSmootherAddNodeForWaterPath* self /* src: GUESS (high) */) {
    // The +0x18 field gates the whole update; zero means no target.
    bool hasTarget = self->nodeCount != 0;  // src: GUESS (medium)
    if (!hasTarget)
        return hasTarget;  // src: GUESS (low) (always false on this path)
    BSScrapArray_Insert_44110(self, 0, self->startLocation);
    BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(self, self->endLocation);
    return GenerateLocationsAndTangents(self, self->pointOnPlane, self->unitDelta,
                                        self->maxDistanceFromNavmesh, self->actorRadius);
}
