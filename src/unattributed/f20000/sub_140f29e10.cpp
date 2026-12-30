// name: ShapeCast::TestSeparatingAxis  // src: GUESS (confidence: low) (swept interval test on three deltas; writes axis type 16 and projections into a hit record)
// Separating-axis interval test (axis type 16) for swept collision query.
#include <stdint.h>

namespace {
// Struct_140f29e10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f29e10_self {
    unsigned char _pad_0[0x98];
    float startX;                        // 98  src: GUESS (low)
    float endX;                        // 9C  src: GUESS (low)
    float deltaB;                        // A0  src: GUESS (low)
    unsigned char _pad_A4[0x18];
    float startY;                        // BC  src: GUESS (low)
    float endY;                        // C0  src: GUESS (low)
    float deltaC;                        // C4  src: GUESS (low)
    unsigned char _pad_C8[0x64];
    float startZ;                       // 12C  src: GUESS (low)
    float endZ;                       // 130  src: GUESS (low)
    float deltaA;                       // 134  src: GUESS (low)
    unsigned char _pad_138[0x90];
    float height;  // 1C8  src: GUESS (low)
    unsigned char _pad_1CC[0x4C];
    int hitType;                         // 218  src: GUESS (low)
    unsigned char hitPoint[0xC];          // 21C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherPoint[0xC];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hitAxes[0xC];          // 234  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherAxes[0xC];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float maxTime;                       // 24C  src: GUESS (low)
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
    float deltaA = self->endZ - self->startZ;  // src: GUESS (medium)
    float deltaB = self->endX - self->startX;  // src: GUESS (medium)
    float deltaC = self->endY - self->startY;  // src: GUESS (medium)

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
    float hiB = deltaB - self->height;  // src: GUESS (low)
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
        if ((deltaC * self->maxTime) + minB > nearA)
            return false;
        float hitT = (nearA - minB) / deltaC;  // src: GUESS (medium)
        if (hitT > self->hitT) {
            self->hitT = hitT;
            self->hitType = 0x10;
            (*(Float3*)&self->hitPoint) = projA;
            (*(Int3*)&self->hitAxes) = axisA;
            (*(Float3*)&self->otherPoint) = projB;
            (*(Int3*)&self->otherAxes) = axisB;
        }
    } else if (hiB < loA) {
        // Mirror case: the other side of the interval is the separating side.
        if ((deltaC * self->maxTime) + hiB < loA)
            return false;
        float hitT = (loA - hiB) / deltaC;  // src: GUESS (medium)
        if (hitT > self->hitT) {
            self->hitT = hitT;
            self->hitType = 0x10;
            (*(Float3*)&self->hitPoint) = projA;
            (*(Int3*)&self->hitAxes) = axisA;
            (*(Float3*)&self->otherPoint) = projB;
            (*(Int3*)&self->otherAxes) = axisB;
        }
    }
    return true;
}
