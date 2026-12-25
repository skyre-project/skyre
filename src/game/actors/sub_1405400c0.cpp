// name: EvaluateVector3KeyTable  // src: GUESS (confidence: medium) (linear interpolation over half-float keyed Vector3 entries; sibling of scalar keyed-table lookup)
// sub_1405400c0: keyed-table lookup over a small-vector of 12-byte (3 x float) entries followed by half-float keys
// (same scheme as sub_140540360, but linear interpolation of the Vector3 entries). self = vector header
// {ptr|inline-flag, ?, count}, key = xmm1, out = r8 (3 floats). Writes nothing when the table is empty.
#include "global_names.h"  // global names

namespace {
// Struct_1405400c0_ull_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405400c0_ull_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1405400c0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405400c0_base_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1405400c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405400c0_self {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405400c0_self) == 0x10, "Struct_1405400c0_self layout");
}
extern "C" float Float16ToFloat32(unsigned short k);  // 140fde8b0
extern "C" char DAT_14331c458[];  // default Vector3 (12 bytes)
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141829400[];  // epsilon

extern "C" void sub_1405400c0(Struct_1405400c0_self* self /* src: GUESS (medium) */, float key /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    unsigned int count = self->unk08;  // src: GUESS (medium)
    unsigned int minCnt = (~*(unsigned char*)self) & 1;  // src: GUESS (medium)
    if (count <= minCnt) return;

    float prevKey = 0.0f;  // src: GUESS (medium)
    unsigned short* keys = (unsigned short*)&((Struct_1405400c0_ull_el*)(self->unk00 & ~1ull))[count];  // src: GUESS (medium)
    unsigned char isInline = self->unk00 & 1;  // src: GUESS (medium)
    float firstKey;  // src: GUESS (medium)
    if (isInline || !count) {
        firstKey = 0.0f;
    } else {
        firstKey = Float16ToFloat32(*keys);
        count = self->unk08;
    }
    float target;  // src: GUESS (medium)
    if (count)
        target = Float16ToFloat32(((unsigned short(*)[6])(self->unk00 & ~1ull))[count][(count - 1)]);  // src: GUESS (low)
    else
        target = 0.0f;  // src: GUESS (low)
    if (!(key > target)) target = (firstKey > key) ? firstKey : key;

    bool hit = false;  // src: GUESS (medium)
    float hitKey = 0.0f;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int count2;  // src: GUESS (medium)
    for (;;) {
        count2 = self->unk08;
        if (idx >= count2) break;
        float k = Float16ToFloat32(keys[idx]);  // src: GUESS (medium)
        hitKey = k;
        hit = k >= target;
        idx++;
        if (k >= target) goto found;
    }
    if (!hit) {
        const float* src;  // src: GUESS (medium)
        if (count2 <= ((~*(unsigned char*)self) & 1u))
            src = (const float*)NiPoint3_ZERO;
        else
            src = (const float*)&((Struct_1405400c0_ull_el*)(self->unk00 & ~1ull))[(count2 - 1)];
        out[0] = src[0];
        out[1] = src[1];
        out[2] = src[2];
        return;
    }
found:
    unsigned int seg = idx - 1;  // src: GUESS (medium)
    if (seg == 0 && !isInline) {
        // First segment with an out-of-table or inline header: return the boundary value directly.
        if (self->unk08 <= ((~*(unsigned char*)self) & 1u)) {
            const float* d = (const float*)NiPoint3_ZERO;  // src: GUESS (medium)
            out[0] = d[0];
            out[1] = d[1];
            out[2] = d[2];
        } else {
            const float* s = (const float*)(self->unk00 & ~1ull);  // src: GUESS (medium)
            out[0] = s[0];
            out[1] = s[1];
            out[2] = s[2];
        }
        return;
    }
    float frac = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
    if (seg) prevKey = Float16ToFloat32(keys[seg - 1]);
    float span = hitKey - prevKey;  // src: GUESS (medium)
    if (span > *(float*)kFloat_1p192093em7) frac = (target - prevKey) / span;
    unsigned long long base = self->unk00 & ~1ull;  // src: GUESS (medium)
    const float* lo = seg ? (const float*)&((Struct_1405400c0_base_el*)base)[(seg - 1)] : (const float*)NiPoint3_ZERO;  // src: GUESS (medium)
    const float* hi = (const float*)&((Struct_1405400c0_base_el*)base)[seg];  // src: GUESS (medium)
    float omt = 1.0f - frac;  // src: GUESS (medium)
    float x = lo[0];  // src: GUESS (low)
    out[0] = x;
    float y = lo[1];  // src: GUESS (low)
    out[1] = y;
    float z = lo[2] * omt;  // src: GUESS (low)
    x = x * omt;
    out[2] = z;
    y = y * omt;
    out[0] = x;
    out[1] = y;
    float ry = hi[1] * frac + y;  // src: GUESS (low)
    float rz = hi[2] * frac + z;  // src: GUESS (low)
    out[0] = frac * hi[0] + x;
    out[1] = ry;
    out[2] = rz;
}
