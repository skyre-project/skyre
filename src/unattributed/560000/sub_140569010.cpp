// name: CollisionSweepTest  // src: GUESS (confidence: low) (copies self's fields into a 10-float buffer, calls a helper for a squared bound, compares radius sum)
// sub_140569010: snapshot a1 fields into a local, call sub_1405658f0, compare squared distance-like value.
#include <intrin.h>

namespace {
// Struct_140569010_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140569010_other {
    unsigned char _pad_0[0x4];
    unsigned char center[0x1C];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140569010_other) == 0x24, "Struct_140569010_other layout");
}

namespace {
// Struct_140569010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140569010_self {
    unsigned char _pad_0[0x8];
    unsigned char segment[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float radius;                        // 24  src: GUESS (medium)
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140569010_self) == 0x38, "Struct_140569010_self layout");
}

extern "C" __m128 GetSquaredDistance(void* p, float* q);  // 1405658f0

extern "C" bool sub_140569010(Struct_140569010_self* self /* src: GUESS (medium) */, Struct_140569010_other* other /* src: GUESS (medium) */) {
    float snapshot[10];  // src: GUESS (medium) local copy of self's fields
    _mm_storeu_ps(snapshot, _mm_loadu_ps((const float*)&self->segment));
    float f1c = self->unk1C;  // src: GUESS (low) self+0x1c field, copied into snapshot[5]
    snapshot[4] = self->unk18;
    snapshot[5] = f1c;
    float f20 = self->unk20;  // src: GUESS (low) self+0x20 field, copied into snapshot[6]
    snapshot[6] = f20;
    float f28 = self->unk28;  // src: GUESS (low) self+0x28 field, copied into snapshot[7]
    snapshot[7] = f28;
    float f2c = self->unk2C;  // src: GUESS (low) self+0x2c field, copied into snapshot[8]
    snapshot[8] = f2c;
    snapshot[9] = self->unk30;
    float threshold = _mm_cvtss_f32(GetSquaredDistance(snapshot, (float*)&other->center));  // src: GUESS (low) squared bound returned by callee
    float sum = self->radius + other->radius;  // src: GUESS (low) offset sum of both objects
    return (sum * sum) > threshold;
}
