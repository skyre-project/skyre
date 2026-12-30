// name: SweepAxisTest  // src: GUESS (confidence: low) (Projects a swept interval on one axis, rejects non-overlap, and stores a later hit time with contact)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f2aac0: swept axis interval test and hit-time update
#include <stdint.h>

namespace {
// Struct_140f2aac0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2aac0_a1 {
    unsigned char _pad_0[0xB0];
    float unkB0;                        // B0
    float unkB4;                        // B4
    float deltaPos;                        // B8  src: GUESS (low)
    unsigned char _pad_BC[0x18];
    float unkD4;                        // D4
    float unkD8;                        // D8
    float deltaVel;                        // DC  src: GUESS (low)
    unsigned char _pad_E0[0x54];
    float unk134;  // 134
    unsigned char _pad_138[0x98];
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
static_assert(sizeof(Struct_140f2aac0_a1) == 0x258, "Struct_140f2aac0_a1 layout");
}

namespace {
struct Vec3f {
    float x, y, z;
};
struct Vec3i {
    int x, y, z;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140f2aac0(Struct_140f2aac0_a1* object /* src: GUESS (low) */) {
    float unk134 = object->unk134;
    float deltaPos = object->unkB4 - object->unkB0;
    float deltaVel = object->unkD8 - object->unkD4;
    object->deltaPos = deltaPos;
    object->deltaVel = deltaVel;

    Vec3f fA;
    Vec3f fB;
    Vec3i iA;
    Vec3i iB;

    fA.y = unk134;
    if (unk134 >= 0.0f) {
        fA.x = 0.0f;
        fA.z = unk134;
        iA.x = 0;
        iA.y = 1;
        iA.z = 2;
    } else {
        fA.x = unk134;
        fA.z = 0.0f;
        iA.x = 1;
        iA.y = 2;
        iA.z = 0;
    }

    float shiftedMin = deltaPos - object->unk1D0;
    fB.y = shiftedMin;
    if (shiftedMin >= deltaPos) {
        fB.x = deltaPos;
        fB.z = shiftedMin;
        iB.x = 0;
        iB.y = 1;
        iB.z = 2;
    } else {
        fB.x = shiftedMin;
        fB.z = deltaPos;
        iB.x = 1;
        iB.y = 2;
        iB.z = 0;
    }

    if (fB.x > fA.z) {
        if (deltaVel * object->unk24C + fB.x > fA.z)
            return false;
        float t = (fA.z - fB.x) / deltaVel;
        if (t > object->unk250) {
            object->unk250 = t;
            object->unk218 = 0x400;
            (*(Vec3f*)&object->unk21C) = fA;
            (*(Vec3i*)&object->unk234) = iA;
            (*(Vec3f*)&object->unk228) = fB;
            (*(Vec3i*)&object->unk240) = iB;
        }
    } else if (fB.z < fA.x) {
        if (deltaVel * object->unk24C + fB.z < fA.x)
            return false;
        float t = (fA.x - fB.z) / deltaVel;
        if (t > object->unk250) {
            object->unk250 = t;
            object->unk218 = 0x400;
            (*(Vec3f*)&object->unk21C) = fA;
            (*(Vec3i*)&object->unk234) = iA;
            (*(Vec3f*)&object->unk228) = fB;
            (*(Vec3i*)&object->unk240) = iB;
        }
    }

    return true;
}
