#include "types/PathSmootherAddNodeForWaterPath.h"
// name: PathSmootherAddNodeForWaterPath::GenerateLocationsAndTangents  // src: FO4_PDB (?GenerateLocationsAndTangents@PathSmootherAddNodeForWaterPath@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
// sub_141241830: if this->+0x18 != 0, run sub_141244110/sub_141243c90 then tail-call sub_141243e70 with +0x50/+0x30/+0x3c/+0x38 args; else return false.

namespace {
}
extern "C" bool BSScrapArray_Insert_44110(void*, unsigned int, void*);  // 141244110
extern "C" unsigned int BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(void*, void*);  // 141243c90
extern "C" bool GenerateLocationsAndTangents(void*, void*, void*, float, float);  // 141243e70

extern "C" bool sub_141241830(PathSmootherAddNodeForWaterPath* self /* src: GUESS (medium) */) {
    PathSmootherAddNodeForWaterPath* obj = self;  // src: GUESS (medium) byte-offset view, no class header available
    if (obj->nodeCount == 0)
        return false;
    BSScrapArray_Insert_44110(obj, 0, obj->startLocation);
    BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(obj, obj->endLocation);
    return GenerateLocationsAndTangents(obj, obj->outNodes, obj->unitDelta,
                                        obj->maxDistanceFromNavmesh, obj->actorRadius);
}
