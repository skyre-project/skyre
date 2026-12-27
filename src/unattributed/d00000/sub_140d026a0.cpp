// name: BuildLookAtViewMatrix  // src: GUESS (confidence: medium) (normalizes eye-target vector, crosses with up hint, writes right/up/forward rows and dot-product tra)
// sub_140d026a0 -- builds a 4x4 look-at view matrix (rows: right/up/forward axes + translation = -dot(axis, eye)) from eye=a2, target=a3, up=a4.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140d026a0_matrix_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d026a0_matrix_2 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140d026a0_matrix_2) == 0x40, "Struct_140d026a0_matrix_2 layout");
}

namespace {
// Struct_140d026a0_matrix: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d026a0_matrix {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140d026a0_matrix) == 0x40, "Struct_140d026a0_matrix layout");
}
extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" void sub_140d026a0(Struct_140d026a0_matrix* matrix /* src: GUESS (medium) */, float* eye /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float* up_hint /* src: GUESS (medium) */) {
    matrix->unk00 = 0;
    matrix->unk08 = 0;
    matrix->unk10 = 0;
    matrix->unk18 = 0;
    matrix->unk20 = 0;
    matrix->unk28 = 0;
    matrix->unk30 = 0;
    matrix->unk38 = 0;
    // eye - target difference vector
    float dx = eye[0] - target[0];  // src: GUESS (medium)
    float dy = eye[1] - target[1];  // src: GUESS (medium)
    float dz = eye[2] - target[2];  // src: GUESS (medium)
    float len = crt_sqrt((double)(float)((float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz)));  // src: GUESS (medium)
    // normalized forward axis
    float fy = dy / len;  // src: GUESS (medium)
    float fz = dz / len;  // src: GUESS (medium)
    float fx = dx / len;  // src: GUESS (medium)
    // cross(forward, up_hint) -> side vector
    float cx = (float)(fz * up_hint[1]) - (float)(fy * up_hint[2]);  // src: GUESS (medium)
    float cy = (float)(fx * up_hint[2]) - (float)(fz * up_hint[0]);  // src: GUESS (medium)
    float cz = (float)(fy * up_hint[0]) - (float)(fx * up_hint[1]);  // src: GUESS (medium)
    float clen = crt_sqrt((double)(float)((float)((float)(cy * cy) + (float)(cx * cx)) + (float)(cz * cz)));  // src: GUESS (medium)
    // normalized right axis
    float rz = cz / clen;  // src: GUESS (medium)
    float ry = cy / clen;  // src: GUESS (medium)
    float rx = cx / clen;  // src: GUESS (medium)
    // recomputed up axis = cross(right, forward)
    float ux = (float)(rz * fy) - (float)(ry * fz);  // src: GUESS (medium)
    float ry_fx = ry * fx;  // src: GUESS (medium)
    float uy = (float)(rx * fz) - (float)(rz * fx);  // src: GUESS (medium)
    ((Struct_140d026a0_matrix_2*)matrix)->unk00 = rx;
    ((Struct_140d026a0_matrix_2*)matrix)->unk10 = ry;
    ((Struct_140d026a0_matrix_2*)matrix)->unk20 = rz;
    float ex = rx * eye[0];  // src: GUESS (medium)
    float ey = ry * eye[1];  // src: GUESS (medium)
    float ez = rz * eye[2];  // src: GUESS (medium)
    ((Struct_140d026a0_matrix_2*)matrix)->unk04 = ux;
    ((Struct_140d026a0_matrix_2*)matrix)->unk14 = uy;
    float uz = ry_fx - (float)(rx * fy);  // src: GUESS (medium)
    ((Struct_140d026a0_matrix_2*)matrix)->unk30 = -(float)((float)(ex + ey) + ez);
    ((Struct_140d026a0_matrix_2*)matrix)->unk24 = uz;
    float ux_e = ux * eye[0];  // src: GUESS (medium)
    float uy_e = uy * eye[1];  // src: GUESS (medium)
    float uz_e = uz * eye[2];  // src: GUESS (medium)
    ((Struct_140d026a0_matrix_2*)matrix)->unk08 = fx;
    ((Struct_140d026a0_matrix_2*)matrix)->unk18 = fy;
    ((Struct_140d026a0_matrix_2*)matrix)->unk28 = fz;
    ((Struct_140d026a0_matrix_2*)matrix)->unk34 = -(float)((float)(ux_e + uy_e) + uz_e);
    float fx_e = fx * eye[0];  // src: GUESS (medium)
    float fy_e = fy * eye[1];  // src: GUESS (medium)
    float fz_e = fz * eye[2];  // src: GUESS (medium)
    ((Struct_140d026a0_matrix_2*)matrix)->unk3C = 0x3F800000;
    ((Struct_140d026a0_matrix_2*)matrix)->unk38 = -(float)((float)(fx_e + fy_e) + fz_e);
}
