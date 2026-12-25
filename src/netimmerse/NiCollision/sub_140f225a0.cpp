// name: NiCollision::ProcessSweptPair  // src: GUESS (confidence: low) (takes fTime, two owners, sets outHit on success, then calls a node-based follow-up)
// sub_140f225a0: cloned from sub_140f22180 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f225a0: if sub_140f248b0(...) succeeds, set *a6=1 and tail-call sub_140f23b90; else return 0.
#include "types/Struct_140f248b0.h"
#include "types/NiCollisionContactRecord.h"
#include "types/Struct_140f225a0.h"
#include "types/NiSweptCollisionEntry.h"
#include "types/NiCollisionData.h"
#include <windows.h>

// NiCollision::SweepTestObjects
extern "C" char NiCollision_SweepTestObjects(float t, void* b, void* c, void* d, void* e, char f, void* g, void* h);  // 140f248b0: fTime in xmm0
// NiCollisionData::FindCollisionProcessing

// fTime is the NiCollision time float, forwarded in xmm0
extern "C" long long sub_140f225a0(float fTime /* src: GUESS (high) */, Struct_140f248b0* ownerA /* src: GUESS (low) */, NiSweptCollisionEntry* ownerB /* src: GUESS (low) */, char flag /* src: GUESS (low) */, NiCollisionContactRecord* ctx /* src: GUESS (low) */, char* outHit /* src: GUESS (high) */) {
    NiCollisionData* nodeA = (NiCollisionData*)ownerA->unk40;  // src: GUESS (medium)
    Struct_140f225a0* nodeB = ownerB->boundVolume;  // src: GUESS (medium)
    if (!NiCollision_SweepTestObjects(fTime, ownerA, ownerB, &ctx->collisionTime, &ctx->contactPoint, flag,
                                      &ctx->normalA, &ctx->normalB))
        return 0;
    *outHit = 1;
    return nodeA->FindCollisionProcessing(ctx, nodeA->propagationMode, nodeB->unk30);
}
