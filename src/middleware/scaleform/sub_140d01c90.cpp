// name: GMatrix3D::PerspectiveFocalLengthRH  // src: SCALEFORM_SDK (declared in GMatrix3D.h; 2 * focal length by width and height, w row -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d01c90: fills a 0x40-byte projection-style record from two float ratios (zeroes fields, sets [0x2C]=-1.0f).
#include "types/Struct_140d01c10.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d01c90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d01c90_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d01c90_p) == 0x10, "Struct_140d01c90_p layout");
}

extern "C" __int64 sub_140d01c90(Struct_140d01c10* p, float focalLength, float displayWidth, float displayHeight, float nearZ, float farZ) {
    float doubledLength = focalLength + focalLength;
    *(unsigned long long*)((Struct_140d01c90_p*)p)->unk04 = 0;
    *(unsigned long long*)((Struct_140d01c90_p*)p)->unk0C = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk30 = 0;
    p->unk3C = 0;
    p->unk2C = 0xBF800000u;
    p->unk00 = doubledLength / displayWidth;
    p->unk28 = farZ / (nearZ - farZ);
    p->unk14 = doubledLength / displayHeight;
    p->unk38 = (nearZ * farZ) / (nearZ - farZ);
    return 0;
}
