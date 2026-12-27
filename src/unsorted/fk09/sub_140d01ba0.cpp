// name: BuildOrthographicProjectionMatrix  // src: GUESS (confidence: medium) (writes 2/w, 2/h scale, 1/near-far depth terms, zeroes the rest, sets m[15]=1)
// sub_140d01ba0: constructs a 4x4 orthographic projection matrix
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d01ba0_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d01ba0_m {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0xC];           // 0C  src: SHAPE (embedded object: address only)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x4];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d01ba0_m) == 0x30, "Struct_140d01ba0_m layout");
}

extern "C" void sub_140d01ba0(Struct_140d01ba0_m* m, float w, float h, float zNear, float zFar) {
    *(uint64_t*)m->unk04 = 0;
    *(uint64_t*)m->unk0C = 0;
    m->unk18 = 0;
    m->unk20 = 0;
    *(uint64_t*)m->unk2C = 0;
    ((float*)m)[13] = 0.0f;
    ((float*)m)[15] = 1.0f;
    ((float*)m)[0] = 2.0f / w;
    ((float*)m)[5] = 2.0f / h;
    float dz = zNear - zFar;
    ((float*)m)[10] = 1.0f / dz;
    ((float*)m)[14] = zNear / dz;
}
