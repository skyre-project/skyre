// name: SweptAABBAxisTest  // src: GUESS (confidence: low) (1D interval overlap with velocity sweep; stores entry time and contact data, returns early on miss)
// sub_140f2a8f0: 1D swept interval overlap and entry-time test
#include <stdint.h>

namespace {
// Struct_140f2a8f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2a8f0_a1 {
    unsigned char _pad_0[0x9C];
    float unk9C;  // 9C
    unsigned char _pad_A0[0x8];
    float unkA8;  // A8
    unsigned char _pad_AC[0x8];
    float posB;  // B4  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    float unkC0;  // C0
    unsigned char _pad_C4[0x8];
    float unkCC;  // CC
    unsigned char _pad_D0[0x8];
    float velB;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x54];
    float extA;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x9C];
    float unk1D0;  // 1D0
    unsigned char _pad_1D4[0x44];
    int unk218;                         // 218
    unsigned char unk21C[0xC];          // 21C  src: SHAPE (embedded object: address only)
    unsigned char unk228[0xC];          // 228  src: SHAPE (embedded object: address only)
    unsigned char unk234[0xC];          // 234  src: SHAPE (embedded object: address only)
    unsigned char unk240[0xC];          // 240  src: SHAPE (embedded object: address only)
    float unk24C;                       // 24C
    float unk250;                       // 250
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
    float posB = tracker->unkA8 - tracker->unk9C;
    float velB = tracker->unkCC - tracker->unkC0;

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
    float minB = posB - tracker->unk1D0;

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
        if (velB * tracker->unk24C + fB.x > fA.z) {
            return false;
        }
        float t = (fA.z - fB.x) / velB;
        if (t > tracker->unk250) {
            tracker->unk250 = t;
            tracker->unk218 = 0x200;
            (*(Float3*)&tracker->unk21C) = fA;
            (*(Int3*)&tracker->unk234) = iA;
            (*(Float3*)&tracker->unk228) = fB;
            (*(Int3*)&tracker->unk240) = iB;
        }
    } else if (fB.z < fA.x) {
        if (velB * tracker->unk24C + fB.z < fA.x) {
            return false;
        }
        float t = (fA.x - fB.z) / velB;
        if (t > tracker->unk250) {
            tracker->unk250 = t;
            tracker->unk218 = 0x200;
            (*(Float3*)&tracker->unk21C) = fA;
            (*(Int3*)&tracker->unk234) = iA;
            (*(Float3*)&tracker->unk228) = fB;
            (*(Int3*)&tracker->unk240) = iB;
        }
    }

    return true;
}
