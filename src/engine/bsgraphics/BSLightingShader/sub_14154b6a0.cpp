// name: BSLightingShader::SetTransposedMatrixConstant  // src: GUESS (confidence: medium) (fetches a camera-relative matrix via callee, writes it transposed into a shader constant table slot)
// Fetches a 4x4 float block via sub_1415170c0 and scatters it into a1->table[idx] (idx from DAT_1420cff48+a3+0x50).
#include "types/Struct_14154b6a0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14154b6a0_BSGraphics_pDefaultContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14154b6a0_BSGraphics_pDefaultContext {
    unsigned char _pad_0[0x50];
    unsigned char constantOffset;  // 50  src: GUESS (medium)
};
}

extern "C" long long NiTransform_ToCameraRelativeMatrix(void* out, float* src);  // 1415170c0
extern "C" long long DAT_1420cff48;

extern "C" __int64 sub_14154b6a0(Struct_14154b6a0* self /* src: GUESS (high) */, float* src /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    float block[18];  // src: GUESS (medium) 4x4 matrix staging buffer
    float* table = (float*)self->mappedConstants;  // src: GUESS (medium) float table pointer at +8
    unsigned long long slot = ((Struct_14154b6a0_BSGraphics_pDefaultContext*)((char*)BSGraphics_pDefaultContext + (unsigned long long)index))->constantOffset;  // src: GUESS (medium) slot index from lookup table
    long long ret = NiTransform_ToCameraRelativeMatrix(block, src);  // src: GUESS (low) status returned by the fetch
    float* dst = table + slot;  // src: GUESS (medium) destination row in table
    // Block is stored column-major; write it transposed into dst.
    dst[0] = block[0];
    dst[1] = block[4];
    dst[2] = block[8];
    dst[3] = block[12];
    dst[4] = block[1];
    dst[5] = block[5];
    dst[6] = block[9];
    dst[7] = block[13];
    dst[8] = block[2];
    dst[9] = block[6];
    dst[10] = block[10];
    dst[11] = block[14];
    return ret;  // src: GUESS (low)
}
