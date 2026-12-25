// name: NiTransform::FromHkQsTransform  // src: GUESS (confidence: medium) (normalizes quaternion at +0x10, expands to 3x3 matrix, copies translation and scale into a NiTransfo)
// Normalize quaternion at a2+0x10 and expand to 3x3 rotation at a1, copy a2 translation words; returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140551c60_rotOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551c60_rotOut {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140551c60_rotOut) == 0x34, "Struct_140551c60_rotOut layout");
}

namespace {
// Struct_140551c60_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551c60_xform {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140551c60_xform) == 0x28, "Struct_140551c60_xform layout");
}
extern "C" float DAT_141b5be28;
extern "C" char* sub_140551c60(Struct_140551c60_rotOut* rotOut /* src: GUESS (medium) */, Struct_140551c60_xform* xform /* src: GUESS (medium) */) {
    float qx = xform->unk10;  // src: GUESS (low) quaternion x at +0x10
    float qw = xform->unk1C;  // src: GUESS (low) quaternion w at +0x1C
    float qy = xform->unk14;  // src: GUESS (low) quaternion y at +0x14
    float qz = xform->unk18;  // src: GUESS (low) quaternion z at +0x18
    float one = kFloat_1_copy10;  // src: GUESS (medium) constant 1.0f
    float lenSq = (float)((float)((float)(qw * qw) + (float)(qx * qx)) + (float)(qy * qy)) + (float)(qz * qz);  // src: GUESS (medium) squared length
    float invLen = one / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) 1/|q|
    float nx = invLen * qx;  // src: GUESS (low) normalized x
    float nw = invLen * qw;  // src: GUESS (low) normalized w
    float ny = invLen * qy;  // src: GUESS (low) normalized y
    float nz = invLen * qz;  // src: GUESS (low) normalized z
    float p_xx = (float)(nx + nx) * nx;  // src: GUESS (low) 2*x*x
    float p_xw = (float)(nx + nx) * nw;  // src: GUESS (low) 2*x*w
    float p_yx = (float)(ny + ny) * nx;  // src: GUESS (low) 2*y*x
    float p_yw = (float)(ny + ny) * nw;  // src: GUESS (low) 2*y*w
    float p_zx = (float)(nz + nz) * nx;  // src: GUESS (low) 2*z*x
    float p_yy = (float)(ny + ny) * ny;  // src: GUESS (low) 2*y*y
    float p_zw = (float)(nz + nz) * nw;  // src: GUESS (low) 2*z*w
    float p_zy = (float)(nz + nz) * ny;  // src: GUESS (low) 2*z*y
    float p_zz = (float)(nz + nz) * nz;  // src: GUESS (low) 2*z*z
    rotOut->unk00 = one - (float)(p_zz + p_yy);
    rotOut->unk0C = p_yx + p_zw;
    rotOut->unk04 = p_yx - p_zw;
    rotOut->unk18 = p_zx - p_yw;
    rotOut->unk1C = p_zy + p_xw;
    rotOut->unk08 = p_zx + p_yw;
    rotOut->unk14 = p_zy - p_xw;
    rotOut->unk10 = one - (float)(p_zz + p_xx);
    rotOut->unk20 = one - (float)(p_yy + p_xx);
    rotOut->unk24 = xform->unk00;
    rotOut->unk28 = xform->unk04;
    rotOut->unk2C = xform->unk08;
    rotOut->unk30 = xform->unk20;
    return (char*)rotOut;  // src: GUESS (low)
}
