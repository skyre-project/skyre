// name: NiCollision::SweptCollisionTest  // src: GUESS (confidence: low) (time-sweep test on two refs' nodes at +0x40, then tail-calls a follow-up with node fields at +0x30)
// sub_140f22180: if sub_140f248b0(...) succeeds, set *a6=1 and tail-call sub_140f23b90; else return 0.
#include "types/Struct_140f248b0.h"
#include "types/NiCollisionContactRecord.h"
#include "types/Struct_140f225a0.h"
#include "types/NiSweptCollisionEntry.h"
#include "types/NiCollisionData.h"
#include <windows.h>

extern "C" char NiCollision_SweepTestObjects(float t, void* b, void* c, void* d, void* e, char f, void* g, void* h);  // 140f248b0: fTime in xmm0; NiCollision::SweepTestObjects

// a1 is the NiCollision fTime float, forwarded in xmm0
extern "C" long long sub_140f22180(float fTime /* src: GUESS (high) */, Struct_140f248b0* refA /* src: GUESS (low) */, NiSweptCollisionEntry* refB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, NiCollisionContactRecord* out /* src: GUESS (medium) */, char* flagOut /* src: GUESS (medium) */) {
    NiCollisionData* nodeA = (NiCollisionData*)refA->unk40;  // src: GUESS (low)
    Struct_140f225a0* nodeB = refB->boundVolume;  // src: GUESS (low)
    if (!NiCollision_SweepTestObjects(fTime, refA, refB, &out->collisionTime, &out->contactPoint, flagC,
                                      &out->normalA, &out->normalB))
        return 0;
    *flagOut = 1;
    return nodeA->FindCollisionProcessing(out, nodeA->propagationMode, nodeB->unk30);
}
