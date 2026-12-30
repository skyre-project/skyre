// name: ShapeCastState::TestSeparatingAxis  // src: GUESS (confidence: medium) (sorts three projected values, tests a sweep time of impact, and writes a contact record)
// sub_140f2bcc0: 1D separating-axis interval test and contact feature update
#include <stdint.h>

namespace {
// Struct_140f2bcc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f2bcc0_self {
    unsigned char _pad_0[0x128];
    float radius;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x14];
    float unk140;                       // 140
    float unk144;                       // 144
    float firstInterval;                       // 148  src: GUESS (low)
    float unk14C;                       // 14C
    float unk150;                       // 150
    float axisDot;                       // 154  src: GUESS (low)
    float unk158;                       // 158
    float unk15C;                       // 15C
    unsigned char _pad_160[0x4];
    float unk164;                       // 164
    float unk168;                       // 168
    unsigned char _pad_16C[0x4];
    float secondInterval;                       // 170  src: GUESS (low)
    float thirdInterval;                       // 174  src: GUESS (low)
    unsigned char _pad_178[0xA0];
    unsigned int contactFeature;                // 218  src: GUESS (medium)
    unsigned char intervalA[0xC];          // 21C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char intervalB[0xC];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char orderA[0xC];          // 234  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char orderB[0xC];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float sweepTime;                       // 24C  src: GUESS (medium)
    float hitTime;                       // 250  src: GUESS (medium)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f2bcc0_self) == 0x258, "Struct_140f2bcc0_self layout");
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
extern "C" bool sub_140f2bcc0(Struct_140f2bcc0_self* self /* src: GUESS (medium) */) {
    float firstInterval = self->unk144 - self->unk140;  // src: GUESS (medium)
    float secondInterval = self->unk164 - self->unk158;  // src: GUESS (low)
    float thirdInterval = self->unk168 - self->unk15C;  // src: GUESS (low)
    float neg_r = -self->radius;  // src: GUESS (medium)
    float firstPlusSecond = firstInterval + secondInterval;  // src: GUESS (medium)
    float axisDot = self->unk150 - self->unk14C;  // src: GUESS (medium) sweep velocity along the axis
    float firstPlusThird = firstInterval + thirdInterval;  // src: GUESS (medium)

    // Cache the projected interval values back into the object.
    self->secondInterval = secondInterval;
    self->thirdInterval = thirdInterval;
    self->firstInterval = firstInterval;
    self->axisDot = axisDot;

    Vec3f offsetVec;  // src: GUESS (medium) contact normal, reused for both hit paths
    offsetVec.x = neg_r;
    offsetVec.y = neg_r;
    offsetVec.z = 0.0f;

    Vec3i indexVec;  // src: GUESS (medium) feature indices for the contact
    indexVec.x = 1;
    indexVec.y = 2;
    indexVec.z = 0;

    Vec3f s;  // src: GUESS (medium) sorted interval values
    Vec3i idx;  // src: GUESS (medium) permutation matching the sorted order

    // Sort the three projected values firstInterval, firstPlusSecond, firstPlusThird ascending, tracking their source indices.
    if (firstPlusThird >= firstPlusSecond) {
        if (firstPlusSecond >= firstInterval) {
            s.x = firstInterval;
            s.y = firstPlusSecond;
            s.z = firstPlusThird;
            idx.x = 0;
            idx.y = 1;
            idx.z = 2;
        } else {
            s.x = firstPlusSecond;
            if (firstPlusThird >= firstInterval) {
                s.y = firstInterval;
                s.z = firstPlusThird;
                idx.x = 1;
                idx.y = 0;
                idx.z = 2;
            } else {
                s.y = firstPlusThird;
                s.z = firstInterval;
                idx.x = 1;
                idx.y = 2;
                idx.z = 0;
            }
        }
    } else {
        if (firstPlusThird >= firstInterval) {
            s.x = firstInterval;
            s.y = firstPlusThird;
            s.z = firstPlusSecond;
            idx.x = 0;
            idx.y = 2;
            idx.z = 1;
        } else {
            s.x = firstPlusThird;
            if (firstPlusSecond >= firstInterval) {
                s.y = firstInterval;
                s.z = firstPlusSecond;
                idx.x = 2;
                idx.y = 0;
                idx.z = 1;
            } else {
                s.y = firstPlusSecond;
                s.z = firstInterval;
                idx.x = 2;
                idx.y = 1;
                idx.z = 0;
            }
        }
    }

    if (s.x > 0.0f) {
        // Reject if the interval is already separated by the sweep over the time window.
        if (axisDot * self->sweepTime + s.x > 0.0f)
            return false;
        float t = (-1.0f / axisDot) * s.x;  // src: GUESS (medium) time of impact
        if (t > self->hitTime) {
            self->hitTime = t;
            self->contactFeature = 0x2000;
            (*(Vec3f*)&self->intervalA) = offsetVec;
            (*(Vec3i*)&self->orderA) = indexVec;
            (*(Vec3f*)&self->intervalB) = s;
            (*(Vec3i*)&self->orderB) = idx;
        }
    } else if (s.z < neg_r) {
        if (axisDot * self->sweepTime + s.z < neg_r)
            return false;
        float t = (neg_r - s.z) / axisDot;  // src: GUESS (medium) time of impact
        if (t > self->hitTime) {
            self->hitTime = t;
            self->contactFeature = 0x2000;
            (*(Vec3f*)&self->intervalA) = offsetVec;
            (*(Vec3i*)&self->orderA) = indexVec;
            (*(Vec3f*)&self->intervalB) = s;
            (*(Vec3i*)&self->orderB) = idx;
        }
    }

    return true;
}
