// name: SetRotateFromQuaternion  // src: GUESS (confidence: high) (writes the 3x3 rotation matrix of the quaternion {w,x,y,z} to self+0x48 (row-major), as NiQuaternion::ToRotation)
// Retail 0x140221bd0 (305 B, leaf). Callers: sub_140221700 / sub_140221830 (NiAnimation).

namespace {
// Struct_140221bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221bd0_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140221bd0_self) == 0x50, "Struct_140221bd0_self layout");
}

extern "C" void sub_140221bd0(Struct_140221bd0_self* self, const float* q) {
    float w = q[0];  // src: GUESS (high)
    float x = q[1];  // src: GUESS (high)
    float y = q[2];  // src: GUESS (high)
    float z = q[3];  // src: GUESS (high)
    float z2 = z + z;  // src: GUESS (high)
    float y2 = y + y;  // src: GUESS (high)
    float x2 = x + x;  // src: GUESS (high)
    float zz = z * z2;  // src: GUESS (high)
    float wz = w * z2;  // src: GUESS (high)
    float wy = w * y2;  // src: GUESS (high)
    float wx = w * x2;  // src: GUESS (high)
    float xx = x * x2;  // src: GUESS (high)
    float yy = y * y2;  // src: GUESS (high)
    float xy = x * y2;  // src: GUESS (high)
    float xz = x * z2;  // src: GUESS (high)
    float yz = y * z2;  // src: GUESS (high)
    float zzxx = zz + xx;  // src: GUESS (high)
    float zzyy = zz + yy;  // src: GUESS (high)
    float yyxx = yy + xx;  // src: GUESS (high)
    // 3x3 rotation matrix stored row-major at self+0x48
    float* m = (float*)&self->unk48;  // src: GUESS (medium)
    m[0] = 1.0f - zzyy;
    m[3] = xy + wz;
    m[1] = xy - wz;
    m[6] = xz - wy;
    m[2] = xz + wy;
    m[5] = yz - wx;
    m[4] = 1.0f - zzxx;
    m[7] = yz + wx;
    m[8] = 1.0f - yyxx;
}
