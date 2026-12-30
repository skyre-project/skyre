// name: NiMatrix4::MakeOrthographic  // src: GUESS (confidence: medium) (writes 2/width, 2/height, 1/far-near, -near/far-near into a 4x4 matrix, zeroing the rest)
// sub_140d01980: initializes a 4x4 orthographic projection matrix
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d01980_mat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d01980_mat {
    float scaleX;                        // 00  src: GUESS (medium)
    unsigned char unk04[0x8];           // 04
    unsigned char unk0C[0x8];           // 0C
    float scaleY;                        // 14  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    float scaleZ;                        // 28  src: GUESS (medium)
    unsigned char unk2C[0x8];           // 2C
    unsigned int unk34;                 // 34
    float offsetZ;                        // 38  src: GUESS (medium)
    unsigned int scaleW;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d01980_mat) == 0x40, "Struct_140d01980_mat layout");
}

extern "C" void sub_140d01980(Struct_140d01980_mat* mat, float width, float height, float zNear, float zFar) {
    float dz = zFar - zNear;
    (*(uint64_t*)&mat->unk04) = 0;
    (*(uint64_t*)&mat->unk0C) = 0;
    mat->unk18 = 0;
    mat->unk20 = 0;
    (*(uint64_t*)&mat->unk2C) = 0;
    mat->unk34 = 0;
    mat->scaleW = 0x3f800000u;
    mat->scaleX = 2.0f / width;
    mat->scaleZ = 1.0f / dz;
    mat->scaleY = 2.0f / height;
    mat->offsetZ = -(zNear / dz);
}
