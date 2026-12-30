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
    float rotateXx;                        // 00  src: GUESS (medium)
    float rotateXy;                        // 04  src: GUESS (medium)
    float rotateXz;                        // 08  src: GUESS (medium)
    float rotateYx;                        // 0C  src: GUESS (medium)
    float rotateYy;                        // 10  src: GUESS (medium)
    float rotateYz;                        // 14  src: GUESS (medium)
    float rotateZx;                        // 18  src: GUESS (medium)
    float rotateZy;                        // 1C  src: GUESS (medium)
    float rotateZz;                        // 20  src: GUESS (medium)
    unsigned int translateX;                 // 24  src: GUESS (low)
    unsigned int translateY;                 // 28  src: GUESS (low)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140551c60_rotOut) == 0x34, "Struct_140551c60_rotOut layout");
}

namespace {
// Struct_140551c60_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551c60_xform {
    unsigned int translateX;                 // 00  src: GUESS (low)
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    float quaternionX;                        // 10  src: GUESS (medium)
    float quaternionY;                        // 14  src: GUESS (medium)
    float quaternionZ;                        // 18  src: GUESS (medium)
    float quaternionW;                        // 1C  src: GUESS (medium)
    unsigned int scale;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140551c60_xform) == 0x28, "Struct_140551c60_xform layout");
}
extern "C" float DAT_141b5be28;
extern "C" char* sub_140551c60(Struct_140551c60_rotOut* rotOut /* src: GUESS (medium) */, Struct_140551c60_xform* xform /* src: GUESS (medium) */) {
    float qx = xform->quaternionX;  // src: GUESS (low) quaternion x at +0x10
    float qw = xform->quaternionW;  // src: GUESS (low) quaternion w at +0x1C
    float qy = xform->quaternionY;  // src: GUESS (low) quaternion y at +0x14
    float qz = xform->quaternionZ;  // src: GUESS (low) quaternion z at +0x18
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
    rotOut->rotateXx = one - (float)(p_zz + p_yy);
    rotOut->rotateYx = p_yx + p_zw;
    rotOut->rotateXy = p_yx - p_zw;
    rotOut->rotateZx = p_zx - p_yw;
    rotOut->rotateZy = p_zy + p_xw;
    rotOut->rotateXz = p_zx + p_yw;
    rotOut->rotateYz = p_zy - p_xw;
    rotOut->rotateYy = one - (float)(p_zz + p_xx);
    rotOut->rotateZz = one - (float)(p_yy + p_xx);
    rotOut->translateX = xform->translateX;
    rotOut->translateY = xform->translateY;
    rotOut->translateZ = xform->translateZ;
    rotOut->scale = xform->scale;
    return (char*)rotOut;  // src: GUESS (low)
}
