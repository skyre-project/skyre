// name: ComputeProbePositionsWithStepAlt  // src: GUESS (confidence: low) (lerps a segment by t, offsets by probe radius, writes primary and alternate points, returns a flag)
#include "types/Struct_140812370.h"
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
extern "C" char sub_1408159b0(Struct_140812370* self /* src: GUESS (low) */, Struct_1408159b0_probe* probe /* src: GUESS (low) */, float t /* src: GUESS (low) */, float* outPos /* src: GUESS (medium) */, float* outAlt /* src: GUESS (medium) */) {
    float posX = (t * self->unk48) + self->startX;  // src: GUESS (low)
    float posY = (t * self->unk4C) + self->unk28;  // src: GUESS (low)
    float posZ = (t * self->unk50) + self->startZ;  // src: GUESS (low)
    *outPos = posX;
    outPos[1] = posY;
    outPos[2] = posZ;
    float scale = *(float*)fCombatCoverEdgeOffsetDistance + probe->radius;  // src: GUESS (low)
    float offX = scale * self->unk3C;  // src: GUESS (low)
    float offY = scale * self->unk40;  // src: GUESS (low)
    float offZ = scale * self->unk44;  // src: GUESS (low)
    float outX = offX + posX;  // src: GUESS (low)
    *outPos = offX + posX;
    outPos[1] = offY + posY;
    outPos[2] = offZ + posZ;
    if (self->unk03) {
        // Flagged case: alternate point is the primary offset point, then nudged by the shared step constant.
        *outAlt = outX;
        outAlt[1] = outPos[1];
        outAlt[2] = outPos[2];
        float zAdj = (self->unk44 * *(float*)fCombatCoverLedgeOffsetDistance) + outPos[2];  // src: GUESS (low)
        float xAdj = (*(float*)fCombatCoverLedgeOffsetDistance * self->unk3C) + *outPos;  // src: GUESS (low)
        outPos[1] = (self->unk40 * *(float*)fCombatCoverLedgeOffsetDistance) + outPos[1];
        outPos[2] = zAdj;
        *outPos = xAdj;
        return 1;
    } else if (probe->probeType != 0 || self->coverHeight <= probe->coverHeight) {
        *outAlt = outX;
        outAlt[1] = outPos[1];
        outAlt[2] = outPos[2];
        return 0;
    } else {
        float step = (probe->radius + probe->radius) + *(float*)fCombatCoverAttackOffsetDistance;  // src: GUESS (low)
        float dX = step * self->unk48;  // src: GUESS (low)
        float dY = step * self->unk4C;  // src: GUESS (low)
        float dZ = step * self->unk50;  // src: GUESS (low)
        float altY, altZ, altX;  // src: GUESS (low)
        // Pick the alternate segment direction depending on which side of the threshold t lies.
        if (t >= (self->unk54 * *(float*)kFloat_0p5_copy3)) {
            altY = dY + self->unk34;
            altZ = dZ + self->unk38;
            altX = dX + self->endX;
        } else {
            altY = self->unk28 - dY;
            altZ = self->startZ - dZ;
            altX = self->startX - dX;
        }
        *outAlt = offX + altX;
        outAlt[1] = altY + offY;
        outAlt[2] = offZ + altZ;
        return 1;
    }
}
