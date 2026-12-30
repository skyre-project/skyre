// name: SweptAxisOverlapTest  // src: GUESS (confidence: low) (sorts three projected vertex values, runs a swept time-of-impact interval check, stores contact time)
// sub_140f2b350: swept 1D interval overlap test for projected vertices
#include <stdint.h>

namespace {
// Struct_140f2b350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2b350_a1 {
    unsigned char _pad_0[0x1C4];
    float extent;  // 1C4  src: GUESS (low)
    unsigned char _pad_1C8[0x14];
    float originPosition;                       // 1DC  src: GUESS (low)
    float otherPosition;                       // 1E0  src: GUESS (low)
    float endDelta;                       // 1E4  src: GUESS (low)
    float originVelocity;                       // 1E8  src: GUESS (low)
    float otherVelocity;                       // 1EC  src: GUESS (low)
    float relativeVelocity;                       // 1F0  src: GUESS (medium)
    float unk1F4;                       // 1F4
    float unk1F8;                       // 1F8
    unsigned char _pad_1FC[0x4];
    float unk200;                       // 200
    float unk204;                       // 204
    unsigned char _pad_208[0x4];
    float projectionB;                       // 20C  src: GUESS (low)
    float projectionC;                       // 210  src: GUESS (low)
    unsigned char _pad_214[0x4];
    unsigned int separatingAxis;                // 218  src: GUESS (medium)
    unsigned char ownProjection[0xC];          // 21C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherProjection[0xC];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ownOrder[0xC];          // 234  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherOrder[0xC];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float maxTime;                       // 24C  src: GUESS (medium)
    float entryTime;                       // 250  src: GUESS (medium)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f2b350_a1) == 0x258, "Struct_140f2b350_a1 layout");
}

namespace {
struct Float3 {
    float x;
    float y;
    float z;
};

struct Int3 {
    int x;
    int y;
    int z;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140f2b350(Struct_140f2b350_a1* tracker /* src: GUESS (low) */) {
    float endDelta = tracker->otherPosition - tracker->originPosition;
    float p0_1 = tracker->unk200 - tracker->unk1F4;
    float p0_2 = tracker->unk204 - tracker->unk1F8;
    float v = tracker->otherVelocity - tracker->originVelocity;
    float startDelta = endDelta - tracker->extent;

    Float3 val1;
    val1.x = startDelta;
    val1.y = startDelta;
    val1.z = endDelta;

    Int3 idx1;
    idx1.x = 1;
    idx1.y = 2;
    idx1.z = 0;

    tracker->projectionB = p0_1;
    tracker->projectionC = p0_2;
    tracker->endDelta = endDelta;
    tracker->relativeVelocity = v;

    Float3 val0;
    Int3 idx0;
    float min0;
    float max0;

    if (p0_2 >= p0_1) {
        if (p0_1 >= 0.0f) {
            min0 = 0.0f;
            max0 = p0_2;
            val0.x = 0.0f;
            val0.y = p0_1;
            val0.z = p0_2;
            idx0.x = 0;
            idx0.y = 1;
            idx0.z = 2;
        } else {
            val0.x = p0_1;
            min0 = p0_1;
            if (p0_2 >= 0.0f) {
                max0 = p0_2;
                val0.y = 0.0f;
                val0.z = p0_2;
                idx0.x = 1;
                idx0.y = 0;
                idx0.z = 2;
            } else {
                max0 = 0.0f;
                val0.y = p0_2;
                val0.z = 0.0f;
                idx0.x = 1;
                idx0.y = 2;
                idx0.z = 0;
            }
        }
    } else {
        if (p0_2 >= 0.0f) {
            min0 = 0.0f;
            max0 = p0_1;
            val0.x = 0.0f;
            val0.y = p0_2;
            val0.z = p0_1;
            idx0.x = 0;
            idx0.y = 2;
            idx0.z = 1;
        } else {
            val0.x = p0_2;
            min0 = p0_2;
            if (p0_1 >= 0.0f) {
                max0 = p0_1;
                val0.y = 0.0f;
                val0.z = p0_1;
                idx0.x = 2;
                idx0.y = 0;
                idx0.z = 1;
            } else {
                max0 = 0.0f;
                val0.y = p0_1;
                val0.z = 0.0f;
                idx0.x = 2;
                idx0.y = 1;
                idx0.z = 0;
            }
        }
    }

    if (startDelta > max0) {
        if (v * tracker->maxTime + startDelta > max0) {
            return false;
        }
        float t = (max0 - startDelta) / v;
        if (t <= tracker->entryTime) {
            return true;
        }
        tracker->entryTime = t;
    } else {
        if (endDelta >= min0) {
            return true;
        }
        if (v * tracker->maxTime + endDelta < min0) {
            return false;
        }
        float t = (min0 - endDelta) / v;
        if (t <= tracker->entryTime) {
            return true;
        }
        tracker->entryTime = t;
    }

    tracker->separatingAxis = 0x10000;
    (*(Float3*)&tracker->ownProjection) = val0;
    (*(Int3*)&tracker->ownOrder) = idx0;
    (*(Float3*)&tracker->otherProjection) = val1;
    (*(Int3*)&tracker->otherOrder) = idx1;
    return true;
}
