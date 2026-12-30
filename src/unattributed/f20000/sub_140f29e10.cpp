// name: ShapeCast::TestSeparatingAxis  // src: GUESS (confidence: low) (swept interval test on three deltas; writes axis type 16 and projections into a hit record)
// Separating-axis interval test (axis type 16) for swept collision query.
#include <stdint.h>

namespace {
// Struct_140f29e10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f29e10_self {
    unsigned char _pad_0[0x98];
    float unk98;                        // 98
    float unk9C;                        // 9C
    float deltaB;                        // A0  src: GUESS (low)
    unsigned char _pad_A4[0x18];
    float unkBC;                        // BC
    float unkC0;                        // C0
    float deltaC;                        // C4  src: GUESS (low)
    unsigned char _pad_C8[0x64];
    float unk12C;                       // 12C
    float unk130;                       // 130
    float deltaA;                       // 134  src: GUESS (low)
    unsigned char _pad_138[0x90];
    float unk1C8;  // 1C8
    unsigned char _pad_1CC[0x4C];
    int unk218;                         // 218
    unsigned char unk21C[0xC];          // 21C  src: SHAPE (embedded object: address only)
    unsigned char unk228[0xC];          // 228  src: SHAPE (embedded object: address only)
    unsigned char unk234[0xC];          // 234  src: SHAPE (embedded object: address only)
    unsigned char unk240[0xC];          // 240  src: SHAPE (embedded object: address only)
    float unk24C;                       // 24C
    float hitT;                       // 250  src: GUESS (low)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f29e10_self) == 0x258, "Struct_140f29e10_self layout");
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
}  // namespace

extern "C" bool sub_140f29e10(Struct_140f29e10_self* self /* src: GUESS (medium) */) {
    float deltaA = self->unk130 - self->unk12C;  // src: GUESS (medium)
    float deltaB = self->unk9C - self->unk98;  // src: GUESS (medium)
    float deltaC = self->unkC0 - self->unkBC;  // src: GUESS (medium)

    self->deltaA = deltaA;
    self->deltaB = deltaB;
    self->deltaC = deltaC;

    float nearA = -deltaA;  // src: GUESS (low)

    Float3 projA;  // src: GUESS (medium)
    Int3 axisA;  // src: GUESS (medium)
    projA.y = 0.0f;

    float loA;  // src: GUESS (low)
    if (nearA < 0.0f) {
        projA.x = nearA;
        loA = nearA;
        nearA = 0.0f;
        axisA.x = 2;
        axisA.y = 0;
        axisA.z = 1;
    } else {
        loA = 0.0f;
        axisA.x = 0;
        projA.x = 0.0f;
        axisA.z = 2;
        axisA.y = 1;
    }
    projA.z = nearA;

    Float3 projB;  // src: GUESS (medium)
    Int3 axisB;  // src: GUESS (medium)
    float hiB = deltaB - self->unk1C8;  // src: GUESS (low)
    projB.y = hiB;
    float minB;  // src: GUESS (low)
    if (hiB < deltaB) {
        projB.x = hiB;
        minB = hiB;
        axisB.y = 2;
        hiB = deltaB;
        axisB.z = 0;
        projB.z = deltaB;
        axisB.x = 1;
    } else {
        projB.x = deltaB;
        minB = deltaB;
        projB.z = hiB;
        axisB.x = 0;
        axisB.y = 1;
        axisB.z = 2;
    }

    // Overlap on the first axis: the swept gap must close before a hit is recorded.
    if (minB > nearA) {
        if ((deltaC * self->unk24C) + minB > nearA)
            return false;
        float hitT = (nearA - minB) / deltaC;  // src: GUESS (medium)
        if (hitT > self->hitT) {
            self->hitT = hitT;
            self->unk218 = 0x10;
            (*(Float3*)&self->unk21C) = projA;
            (*(Int3*)&self->unk234) = axisA;
            (*(Float3*)&self->unk228) = projB;
            (*(Int3*)&self->unk240) = axisB;
        }
    } else if (hiB < loA) {
        // Mirror case: the other side of the interval is the separating side.
        if ((deltaC * self->unk24C) + hiB < loA)
            return false;
        float hitT = (loA - hiB) / deltaC;  // src: GUESS (medium)
        if (hitT > self->hitT) {
            self->hitT = hitT;
            self->unk218 = 0x10;
            (*(Float3*)&self->unk21C) = projA;
            (*(Int3*)&self->unk234) = axisA;
            (*(Float3*)&self->unk228) = projB;
            (*(Int3*)&self->unk240) = axisB;
        }
    }
    return true;
}
