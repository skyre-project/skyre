// name: SweptAABBAxisTest  // src: GUESS (confidence: low) (1D interval overlap with velocity sweep; stores entry time and contact data, returns early on miss)
// sub_140f2a8f0: 1D swept interval overlap and entry-time test
#include <stdint.h>

namespace {
// Struct_140f2a8f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2a8f0_a1 {
    unsigned char _pad_0[0x9C];
    float originPosition;  // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    float otherPosition;  // A8  src: GUESS (low)
    unsigned char _pad_AC[0x8];
    float posB;  // B4  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    float originVelocity;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x8];
    float otherVelocity;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x8];
    float velB;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x54];
    float extA;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x9C];
    float otherExtent;  // 1D0  src: GUESS (medium)
    unsigned char _pad_1D4[0x44];
    int separatingAxis;                         // 218  src: GUESS (medium)
    unsigned char ownProjection[0xC];          // 21C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherProjection[0xC];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ownOrder[0xC];          // 234  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherOrder[0xC];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float maxTime;                       // 24C  src: GUESS (medium)
    float entryTime;                       // 250  src: GUESS (medium)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f2a8f0_a1) == 0x258, "Struct_140f2a8f0_a1 layout");
}

namespace {

struct Float3 {
    float x;
    float y;
    float z;
};

struct Int3 {
    int32_t x;
    int32_t y;
    int32_t z;
};

}  // namespace

extern "C" bool sub_140f2a8f0(Struct_140f2a8f0_a1* tracker /* src: GUESS (low) */) {
    float extA = tracker->extA;
    float posB = tracker->otherPosition - tracker->originPosition;
    float velB = tracker->otherVelocity - tracker->originVelocity;

    tracker->posB = posB;
    tracker->velB = velB;

    Float3 fA;
    Int3 iA;
    fA.y = extA;

    if (extA >= 0.0f) {
        fA.x = 0.0f;
        fA.z = extA;
        iA.x = 0;
        iA.y = 1;
        iA.z = 2;
    } else {
        fA.x = extA;
        fA.z = 0.0f;
        iA.x = 1;
        iA.y = 2;
        iA.z = 0;
    }

    Float3 fB;
    Int3 iB;
    float minB = posB - tracker->otherExtent;

    if (posB >= minB) {
        fB.z = posB;
        if (minB >= posB) {
            fB.x = posB;
            fB.y = minB;
            iB.x = 0;
            iB.y = 1;
            iB.z = 2;
        } else {
            fB.x = minB;
            fB.y = posB;
            iB.x = 1;
            iB.y = 0;
            iB.z = 2;
        }
    } else {
        fB.x = posB;
        fB.y = posB;
        fB.z = minB;
        iB.x = 0;
        iB.y = 2;
        iB.z = 1;
    }

    if (fB.x > fA.z) {
        if (velB * tracker->maxTime + fB.x > fA.z) {
            return false;
        }
        float t = (fA.z - fB.x) / velB;
        if (t > tracker->entryTime) {
            tracker->entryTime = t;
            tracker->separatingAxis = 0x200;
            (*(Float3*)&tracker->ownProjection) = fA;
            (*(Int3*)&tracker->ownOrder) = iA;
            (*(Float3*)&tracker->otherProjection) = fB;
            (*(Int3*)&tracker->otherOrder) = iB;
        }
    } else if (fB.z < fA.x) {
        if (velB * tracker->maxTime + fB.z < fA.x) {
            return false;
        }
        float t = (fA.x - fB.z) / velB;
        if (t > tracker->entryTime) {
            tracker->entryTime = t;
            tracker->separatingAxis = 0x200;
            (*(Float3*)&tracker->ownProjection) = fA;
            (*(Int3*)&tracker->ownOrder) = iA;
            (*(Float3*)&tracker->otherProjection) = fB;
            (*(Int3*)&tracker->otherOrder) = iB;
        }
    }

    return true;
}
