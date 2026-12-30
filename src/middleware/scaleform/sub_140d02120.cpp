// name: GMatrix3D::PerspectiveViewVolRH  // src: SCALEFORM_SDK (declared in GMatrix3D.h; 2 * near plane by width and height, w row -1)
// Builds a perspective projection matrix record (zero fields, -1 at +0x2C, scaled divisions).

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140d02120_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d02120_p_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d02120_p_2) == 0x10, "Struct_140d02120_p_2 layout");
}

namespace {
// Struct_140d02120_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d02120_p {
    float scaleX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x10];
    float scaleY;                        // 14  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    float depthScale;                        // 28  src: GUESS (medium)
    unsigned int perspectiveW;                 // 2C  src: GUESS (low)
    unsigned long long unk30;           // 30
    float depthOffset;                        // 38  src: GUESS (medium)
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140d02120_p) == 0x40, "Struct_140d02120_p layout");
}
extern "C" __int64 sub_140d02120(Struct_140d02120_p* self, float viewW, float viewH, float nearZ, float farZ) {
    Struct_140d02120_p* p = self;
    float s = nearZ + nearZ;
    float d = nearZ - farZ;
    *(unsigned long long*)((Struct_140d02120_p_2*)p)->unk04 = 0;
    *(unsigned long long*)((Struct_140d02120_p_2*)p)->unk0C = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk30 = 0;
    p->unk3C = 0;
    p->perspectiveW = 0xBF800000u;
    p->scaleX = s / viewW;
    p->depthScale = farZ / d;
    p->scaleY = s / viewH;
    p->depthOffset = (nearZ * farZ) / d;
    return 0;
}
