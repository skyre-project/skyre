// name: BuildSegmentBasisMatrix  // src: GUESS (confidence: medium) (zeroes a 4x4 output, builds an orthonormal frame from segment direction and up vector, writes -dot t)
// Build 4x4 basis matrix from segment A->B and up vector (zero-init, normalized frame, -dot translation column).

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140d02450_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d02450_out_2 {
    unsigned char _pad_0[0x4];
    float upX;                        // 04  src: GUESS (medium)
    float forwardX;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float rightY;                        // 10  src: GUESS (medium)
    float upY;                        // 14  src: GUESS (medium)
    float forwardY;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float rightZ;                        // 20  src: GUESS (medium)
    float upZ;                        // 24  src: GUESS (medium)
    float forwardZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    float translateX;                        // 30  src: GUESS (medium)
    float translateY;                        // 34  src: GUESS (medium)
    float translateZ;                        // 38  src: GUESS (medium)
    int w;                          // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d02450_out_2) == 0x40, "Struct_140d02450_out_2 layout");
}

namespace {
// Struct_140d02450_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d02450_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140d02450_out) == 0x40, "Struct_140d02450_out layout");
}
extern "C" double crt_sqrt(double);  // 1415a9a9e

extern "C" void sub_140d02450(Struct_140d02450_out* out /* src: GUESS (medium) */, float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* up /* src: GUESS (medium) */) {
    out->unk00 = 0;
    out->unk08 = 0;
    out->unk10 = 0;
    out->unk18 = 0;
    out->unk20 = 0;
    out->unk28 = 0;
    out->unk30 = 0;
    out->unk38 = 0;
    float dx = segEnd[0] - segStart[0];  // src: GUESS (medium)
    float dy = segEnd[1] - segStart[1];  // src: GUESS (medium)
    float dz = segEnd[2] - segStart[2];  // src: GUESS (medium)
    float len = crt_sqrt((double)(float)((float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz)));  // src: GUESS (medium)
    float ny = dy / len;  // src: GUESS (medium)
    float nz = dz / len;  // src: GUESS (medium)
    float nx = dx / len;  // src: GUESS (medium)
    float cx = (float)(nz * up[1]) - (float)(ny * up[2]);  // src: GUESS (medium)
    float cy = (float)(nx * up[2]) - (float)(nz * up[0]);  // src: GUESS (medium)
    float cz = (float)(ny * up[0]) - (float)(nx * up[1]);  // src: GUESS (medium)
    float len2 = crt_sqrt((double)(float)((float)((float)(cy * cy) + (float)(cx * cx)) + (float)(cz * cz)));  // src: GUESS (medium)
    float bz = cz / len2;  // src: GUESS (medium)
    float by = cy / len2;  // src: GUESS (medium)
    float bx = cx / len2;  // src: GUESS (medium)
    float m01 = (float)(bz * ny) - (float)(by * nz);  // src: GUESS (low)
    float m21 = by * nx;  // src: GUESS (low)
    float m11 = (float)(bx * nz) - (float)(bz * nx);  // src: GUESS (low)
    ((Struct_140d02450_out_2*)out)->rightY = by;
    *(float*)out = bx;
    ((Struct_140d02450_out_2*)out)->rightZ = bz;
    float tBy = by * segStart[1];  // src: GUESS (low)
    float tBx = bx * segStart[0];  // src: GUESS (low)
    float tBz = bz * segStart[2];  // src: GUESS (low)
    ((Struct_140d02450_out_2*)out)->upY = m11;
    ((Struct_140d02450_out_2*)out)->upX = m01;
    float m22 = m21 - (float)(bx * ny);  // src: GUESS (low)
    ((Struct_140d02450_out_2*)out)->translateX = -(float)((float)(tBy + tBx) + tBz);
    ((Struct_140d02450_out_2*)out)->upZ = m22;
    float tY1 = m11 * segStart[1];  // src: GUESS (low)
    float tX1 = m01 * segStart[0];  // src: GUESS (low)
    float tZ1 = m22 * segStart[2];  // src: GUESS (low)
    ((Struct_140d02450_out_2*)out)->forwardY = ny;
    ((Struct_140d02450_out_2*)out)->forwardX = nx;
    ((Struct_140d02450_out_2*)out)->forwardZ = nz;
    ((Struct_140d02450_out_2*)out)->translateY = -(float)((float)(tY1 + tX1) + tZ1);
    float tY2 = ny * segStart[1];  // src: GUESS (low)
    float tX2 = nx * segStart[0];  // src: GUESS (low)
    float tZ2 = nz * segStart[2];  // src: GUESS (low)
    ((Struct_140d02450_out_2*)out)->w = 0x3F800000;
    ((Struct_140d02450_out_2*)out)->translateZ = -(float)((float)(tY2 + tX2) + tZ2);
}
