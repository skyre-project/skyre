// name: ComputeProbePositionsWithStepAlt  // src: GUESS (confidence: low) (lerps a segment by t, offsets by probe radius, writes primary and alternate points, returns a flag)
#include "types/CombatCoverEdge.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408159b0_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408159b0_probe {
    unsigned char _pad_0[0x4];
    unsigned int probeType;                 // 04  src: GUESS (low)
    float radius;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x5];
    unsigned char coverHeight;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408159b0_probe) == 0x18, "Struct_1408159b0_probe layout");
}
extern "C" char DAT_1420a24b8[];
extern "C" char DAT_1420a24d0[];
extern "C" char DAT_1420a24e8[];
extern "C" char DAT_141b5be14[];

// Computes the primary position (outPos) and an alternate position (outAlt) for a probe, returns a status flag.
extern "C" char sub_1408159b0(CombatCoverEdge* edge /* src: GUESS (high) */, Struct_1408159b0_probe* probe /* src: GUESS (low) */, float t /* src: GUESS (low) */, float* outPos /* src: GUESS (medium) */, float* outAlt /* src: GUESS (medium) */) {
    float posX = (t * edge->edgeVector.x) + edge->vertices[0].x;  // src: GUESS (low)
    float posY = (t * edge->edgeVector.y) + edge->vertices[0].y;  // src: GUESS (low)
    float posZ = (t * edge->edgeVector.z) + edge->vertices[0].z;  // src: GUESS (low)
    *outPos = posX;
    outPos[1] = posY;
    outPos[2] = posZ;
    float scale = *(float*)fCombatCoverEdgeOffsetDistance + probe->radius;  // src: GUESS (low)
    float offX = scale * edge->normal.x;  // src: GUESS (low)
    float offY = scale * edge->normal.y;  // src: GUESS (low)
    float offZ = scale * edge->normal.z;  // src: GUESS (low)
    float outX = offX + posX;  // src: GUESS (low)
    *outPos = offX + posX;
    outPos[1] = offY + posY;
    outPos[2] = offZ + posZ;
    if (edge->heights.isLedge) {
        // Flagged case: alternate point is the primary offset point, then nudged by the shared step constant.
        *outAlt = outX;
        outAlt[1] = outPos[1];
        outAlt[2] = outPos[2];
        float zAdj = (edge->normal.z * *(float*)fCombatCoverLedgeOffsetDistance) + outPos[2];  // src: GUESS (low)
        float xAdj = (*(float*)fCombatCoverLedgeOffsetDistance * edge->normal.x) + *outPos;  // src: GUESS (low)
        outPos[1] = (edge->normal.y * *(float*)fCombatCoverLedgeOffsetDistance) + outPos[1];
        outPos[2] = zAdj;
        *outPos = xAdj;
        return 1;
    } else if (probe->probeType != 0 || edge->heights.cover <= probe->coverHeight) {
        *outAlt = outX;
        outAlt[1] = outPos[1];
        outAlt[2] = outPos[2];
        return 0;
    } else {
        float step = (probe->radius + probe->radius) + *(float*)fCombatCoverAttackOffsetDistance;  // src: GUESS (low)
        float dX = step * edge->edgeVector.x;  // src: GUESS (low)
        float dY = step * edge->edgeVector.y;  // src: GUESS (low)
        float dZ = step * edge->edgeVector.z;  // src: GUESS (low)
        float altY, altZ, altX;  // src: GUESS (low)
        // Pick the alternate segment direction depending on which side of the threshold t lies.
        if (t >= (edge->length * *(float*)kFloat_0p5_copy3)) {
            altY = dY + edge->vertices[1].y;
            altZ = dZ + edge->vertices[1].z;
            altX = dX + edge->vertices[1].x;
        } else {
            altY = edge->vertices[0].y - dY;
            altZ = edge->vertices[0].z - dZ;
            altX = edge->vertices[0].x - dX;
        }
        *outAlt = offX + altX;
        outAlt[1] = altY + offY;
        outAlt[2] = offZ + altZ;
        return 1;
    }
}
