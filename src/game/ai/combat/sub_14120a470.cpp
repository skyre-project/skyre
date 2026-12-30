// name: `anonymous namespace'::CheckEndLocationAgainstHighLevelPath  // src: LE_MAP (?CheckEndLocationAgainstHighLevelPath@?A0x5dcbe42c@@YA?AW4CHECK_END_LOCATION_RESULT@1@ABVBSPathingRequest@@ABVBSPathingSolution@@IABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/Struct_141204a20.h"
#include "types/BSPathingRequest.h"
#include <math.h>
#include "skd_ints.h"

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];  // 00
};
}
// sub_14120a470: radius/height proximity test of a4 against record a3 in a2; returns 0 (miss), 1, or 2.
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(void* self);  // 141203bc0

extern "C" long long sub_14120a470(BSPathingRequest* self, Struct_141204a20* container /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    if (container->lastLoadedVirtualNodeIndex != (int)index)
        return 0;
    char* recordBase = (char*)&container->virtualNodes;  // src: GUESS (low)
    if (container->virtualNodeCapacity >= 0)
        recordBase = *(char**)recordBase;
    float* record = (float*)&((Struct_1408e0290_a1_el*)recordBase)[(unsigned long long)index];  // src: GUESS (medium)
    float dx = pos[0] - record[0];  // src: GUESS (medium)
    float dy = pos[1] - record[1];  // src: GUESS (medium)
    float dz = pos[2] - record[2];  // src: GUESS (medium)
    float reach;  // src: GUESS (medium)
    if (BSVirtualPathingNode_IsVirtualTeleportDoorNode(record))
        reach = 10.0f;
    else
        reach = self->goal.goalRadius;
    if (fabsf(dz) >= 180.0f)
        return 0;
    float distSq = (dy * dy) + (dx * dx);  // src: GUESS (medium)
    float combinedRadius = reach + radius;  // src: GUESS (medium)
    if (distSq >= combinedRadius * combinedRadius)
        return 0;
    s64 hit = 1;  // src: GUESS (medium)
    if (reach * reach > distSq)
        return 2;
    return hit;  // src: GUESS (low)
}
