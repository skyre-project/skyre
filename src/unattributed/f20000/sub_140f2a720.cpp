// name: SweptAxisTest  // src: GUESS (confidence: low) (sweeps two projected intervals along one axis, writes time-of-impact and contact flag 0x100 into sel)
// Swept separating-axis test (axis flag 0x100) with 3-element interval sort and contact state update.
#include <stdint.h>

namespace {
// Struct_140f2a720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2a720_self {
    unsigned char _pad_0[0x98];
    float unk98;  // 98
    unsigned char _pad_9C[0x8];
    float unkA4;  // A4
    unsigned char _pad_A8[0x8];
    float projPos;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x8];
    float unkBC;  // BC
    unsigned char _pad_C0[0x8];
    float unkC8;  // C8
    unsigned char _pad_CC[0x8];
    float projVel;  // D4  src: GUESS (low)
    unsigned char _pad_D8[0x54];
    float maxA;  // 12C  src: GUESS (low)
    unsigned char _pad_130[0x98];
    float unk1C8;                       // 1C8
    float unk1CC;                       // 1CC
    float extB;                       // 1D0  src: GUESS (low)
    unsigned char _pad_1D4[0x44];
    unsigned int contactFeature;                // 218  src: GUESS (medium)
    unsigned char intervalA[0xC];          // 21C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char intervalB[0xC];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char orderA[0xC];          // 234  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char orderB[0xC];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float sweepTime;                       // 24C  src: GUESS (medium)
    float hitTime;                       // 250  src: GUESS (medium)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f2a720_self) == 0x258, "Struct_140f2a720_self layout");
}

namespace {
struct Float3 {
    float v[3];
};
struct Int3 {
    int v[3];
};
}  // namespace

extern "C" bool sub_140f2a720(Struct_140f2a720_self* self /* src: GUESS (medium) */) {
    float maxA = self->maxA;  // src: GUESS (medium)
    int idxB2 = 2;  // src: GUESS (low)
    float projPos = self->unkA4 - self->unk98;  // src: GUESS (medium)
    float projVel = self->unkC8 - self->unkBC;  // src: GUESS (medium)
    float extB = self->unk1CC - self->unk1C8;  // src: GUESS (medium)

    Float3 valA;  // src: GUESS (medium)
    Float3 valB;  // src: GUESS (medium)
    Int3 ordA;  // src: GUESS (medium)
    Int3 ordB;  // src: GUESS (medium)

    valA.v[1] = maxA;
    self->projPos = projPos;
    self->projVel = projVel;
    self->extB = extB;

    float minA;  // src: GUESS (medium)
    int idxA2;  // src: GUESS (low)

    // Sort interval A endpoints: the negative end becomes the min, the other is clamped to 0.
    if (maxA < 0.0f) {
        valA.v[0] = maxA;
        minA = maxA;
        maxA = 0.0f;
        ordA.v[0] = 1;
        ordA.v[1] = idxB2;
        idxA2 = 0;
    } else {
        minA = 0.0f;
        ordA.v[0] = 0;
        valA.v[0] = 0.0f;
        idxA2 = idxB2;
        ordA.v[1] = 1;
    }
    ordA.v[2] = idxA2;

    float maxB = extB + projPos;  // src: GUESS (medium)
    valA.v[2] = maxA;
    valB.v[1] = projPos;
    float minB;  // src: GUESS (medium)

    // Sort interval B endpoints so that minB <= maxB.
    if (maxB < projPos) {
        valB.v[0] = maxB;
        minB = maxB;
        maxB = projPos;
        valB.v[2] = projPos;
        ordB.v[0] = 2;
        ordB.v[1] = 0;
        idxB2 = 1;
    } else {
        valB.v[0] = projPos;
        minB = projPos;
        valB.v[2] = maxB;
        ordB.v[0] = 0;
        ordB.v[1] = 1;
    }
    ordB.v[2] = idxB2;

    // Intervals are separated along this axis: check the swept gap and keep the earliest contact.
    if (minB > maxA) {
        if ((projVel * self->sweepTime) + minB > maxA)
            return false;
        float t = (maxA - minB) / projVel;  // src: GUESS (low)
        if (t > self->hitTime) {
            self->hitTime = t;
            self->contactFeature = 0x100;
            (*(Float3*)&self->intervalA) = valA;
            (*(Int3*)&self->orderA) = ordA;
            (*(Float3*)&self->intervalB) = valB;
            (*(Int3*)&self->orderB) = ordB;
        }
    } else if (maxB < minA) {
        if ((projVel * self->sweepTime) + maxB < minA)
            return false;
        float t = (minA - maxB) / projVel;  // src: GUESS (low)
        if (t > self->hitTime) {
            self->hitTime = t;
            self->contactFeature = 0x100;
            (*(Float3*)&self->intervalA) = valA;
            (*(Int3*)&self->orderA) = ordA;
            (*(Float3*)&self->intervalB) = valB;
            (*(Int3*)&self->orderB) = ordB;
        }
    }

    return true;
}
