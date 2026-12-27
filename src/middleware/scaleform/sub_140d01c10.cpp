// name: GMatrix3D::PerspectiveFocalLengthLH  // src: SCALEFORM_SDK (declared in GMatrix3D.h; 2 * focal length by width and height, w row +1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d01c10.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d01c10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d01c10_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d01c10_a1) == 0x10, "Struct_140d01c10_a1 layout");
}
extern "C" __int64 sub_140d01c10(Struct_140d01c10* self, float focalLength, float displayWidth, float displayHeight, float nearZ, float farZ) {
    float doubledLength = focalLength + focalLength;
    float d = farZ - nearZ;
    *(unsigned long long*)((Struct_140d01c10_a1*)self)->unk04 = 0;
    *(unsigned long long*)((Struct_140d01c10_a1*)self)->unk0C = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk30 = 0;
    self->unk3C = 0;
    self->unk2C = 0x3F800000u;
    self->unk00 = doubledLength / displayWidth;
    float m = nearZ * farZ;
    self->unk14 = doubledLength / displayHeight;
    self->unk28 = farZ / d;
    self->unk38 = -(m / d);
    return 0;
}
