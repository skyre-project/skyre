// name: BSGraphics::State::CalculateCameraViewProj  // src: GUESS (confidence: medium) (builds view matrix from three axes, projection from frustum ortho flag picks the kind and their product)
// sub_14101d400: builds a 4x4 basis matrix at a2 from the three axis vectors a7/a6/a5 (columns), an orthographic
// projection matrix at a3 from the bounds block a8 (l,r,t,b,n,f floats + flag byte at +0x18), then a4 = a2 * a3 via
// sub_1404ae420 (the arg/result registers are xmm0..3 / rdx). a1 is unused by retail (rcx is overwritten).
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_14101d400_bounds: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14101d400_bounds {
    unsigned char _pad_0[0x18];
    signed char isOrtho;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101d400_bounds) == 0x19, "Struct_14101d400_bounds layout");
}

namespace {
// Struct_14101d400_basisOut_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101d400_basisOut_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101d400_basisOut_2) == 0x38, "Struct_14101d400_basisOut_2 layout");
}

namespace {
// Struct_14101d400_projOut_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101d400_projOut_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x1C];          // 04  src: SHAPE (embedded object: address only)
    float xOffset;                        // 20  src: GUESS (medium)
    float yOffset;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101d400_projOut_2) == 0x28, "Struct_14101d400_projOut_2 layout");
}

namespace {
// Struct_14101d400_basisOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101d400_basisOut {
    unsigned char _pad_0[0x10];
    unsigned char secondRow[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdRow[0xC];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x4];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101d400_basisOut) == 0x34, "Struct_14101d400_basisOut layout");
}

namespace {
// Struct_14101d400_projOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101d400_projOut {
    float xScale;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    float yScale;                        // 14  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    float invDepth;                        // 28  src: GUESS (low)
    int projZW;                          // 2C  src: GUESS (low)
    float negXCenter;                        // 30  src: GUESS (low)
    float yOffset;                        // 34  src: GUESS (low)
    float zOffset;                        // 38  src: GUESS (medium)
    int projWW;                          // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_14101d400_projOut) == 0x40, "Struct_14101d400_projOut layout");
}

struct Mat {
    __m128 v[4];
};

extern "C" Mat __vectorcall MatrixMultiply(Mat a, const float* b);  // 1404ae420

extern "C" void sub_14101d400(void* unused /* src: GUESS (high) */,
                              Struct_14101d400_basisOut* basisOut /* src: GUESS (high) */,
                              Struct_14101d400_projOut* projOut /* src: GUESS (high) */,
                              __m128* resultOut /* src: GUESS (high) */,
                              unsigned* axisZ /* src: GUESS (medium) */,
                              unsigned* axisY /* src: GUESS (medium) */,
                              unsigned* axisX /* src: GUESS (medium) */,
                              float* bounds /* src: GUESS (high) */) {
    (void)unused;
    float one = 1.0f;  // src: GUESS (high)
    unsigned zero = 0;  // src: GUESS (high)
    unsigned* basisU = (unsigned*)basisOut;  // src: GUESS (high)
    // basis columns are X, Y, Z axes; w components zeroed, last element = 1.0f
    basisU[0] = axisX[0];
    basisU[1] = axisY[0];
    basisU[2] = axisZ[0];
    basisU[3] = zero;
    basisU[4] = axisX[1];
    basisU[5] = axisY[1];
    basisU[6] = axisZ[1];
    basisU[7] = zero;
    basisU[8] = axisX[2];
    basisU[9] = axisY[2];
    basisU[10] = axisZ[2];
    *(unsigned long long*)((Struct_14101d400_basisOut_2*)basisOut)->unk2C = 0;
    *(unsigned long long*)((Struct_14101d400_basisOut_2*)basisOut)->unk34 = 0;
    basisU[15] = 0x3F800000;

    int projZW = 0x3F800000;  // src: GUESS (low)
    float right = bounds[1];  // src: GUESS (medium)
    float bottom = bounds[3];  // src: GUESS (medium)
    char flipDepth = ((Struct_14101d400_bounds*)bounds)->isOrtho;  // src: GUESS (medium)
    float heightDiff = bounds[2] - bottom;  // src: GUESS (medium)
    float heightSum = bottom + bounds[2];  // src: GUESS (medium)
    float invWidth = one / (right - bounds[0]);  // src: GUESS (medium)
    float invDepth = one / (bounds[5] - bounds[4]);  // src: GUESS (medium)
    float xCenter = (bounds[0] + right) * invWidth;  // src: GUESS (medium)

    projOut->xScale = invWidth + invWidth;
    projOut->unk10 = zero;
    *(unsigned long long*)((Struct_14101d400_projOut_2*)projOut)->unk04 = 0;
    float negXCenter = -xCenter;  // src: GUESS (medium)
    projOut->yScale = (1.0f / heightDiff) + (1.0f / heightDiff);
    projOut->unk18 = zero;
    float yOffset = -((1.0f / heightDiff) * heightSum);  // src: GUESS (medium)
    int projWW;  // src: GUESS (low)
    float zOffset;  // src: GUESS (low)
    if (flipDepth) {
        projOut->yOffset = yOffset;
        projWW = 0x3F800000;
        projOut->negXCenter = negXCenter;
        projZW = 0;
        projOut->invDepth = invDepth;
        projOut->unk20 = 0;
        zOffset = invDepth * bounds[4];
    } else {
        ((Struct_14101d400_projOut_2*)projOut)->yOffset = yOffset;
        ((Struct_14101d400_projOut_2*)projOut)->xOffset = negXCenter;
        projWW = 0;
        *(unsigned long long*)&projOut->negXCenter = 0;
        projOut->invDepth = invDepth * bounds[5];
        zOffset = (bounds[4] * bounds[5]) * invDepth;
    }
    projOut->zOffset = -zOffset;
    projOut->unk0C = zero;
    projOut->unk1C = zero;
    projOut->projZW = projZW;
    projOut->projWW = projWW;

    Mat basis;  // src: GUESS (medium)
    basis.v[0] = _mm_loadu_ps((const float*)basisOut);
    basis.v[1] = _mm_loadu_ps((const float*)&basisOut->secondRow);
    basis.v[2] = _mm_loadu_ps((const float*)&basisOut->thirdRow);
    basis.v[3] = _mm_loadu_ps((const float*)&basisOut->unk30);
    Mat product = MatrixMultiply(basis, (const float*)projOut);  // src: GUESS (medium)
    _mm_store_ps((float*)resultOut, product.v[0]);
    _mm_store_ps((float*)(resultOut + 1), product.v[1]);
    _mm_store_ps((float*)(resultOut + 2), product.v[2]);
    _mm_store_ps((float*)(resultOut + 3), product.v[3]);
}
