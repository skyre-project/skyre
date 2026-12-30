// name: GMatrix3D::RotateX  // src: SCALEFORM_SDK (declared in GMatrix3D.h; a rotation matrix from the sine and cosine of an angle)

namespace {
// Struct_140d021a0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d021a0_a1_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d021a0_a1_2) == 0x38, "Struct_140d021a0_a1_2 layout");
}

namespace {
// Struct_140d021a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d021a0_a1 {
    unsigned long long xAxisX;           // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    float yAxisY;                        // 14  src: GUESS (medium)
    float yAxisZ;                        // 18  src: GUESS (medium)
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    float zAxisY;                        // 24  src: GUESS (medium)
    float zAxisZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x10];
    unsigned int wAxisW;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d021a0_a1) == 0x40, "Struct_140d021a0_a1 layout");
}
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" void sub_140d021a0(Struct_140d021a0_a1* self, float angleRad) {
    self->unk0C = 0;
    self->unk1C = 0;
    *(unsigned long long*)((Struct_140d021a0_a1_2*)self)->unk2C = 0;
    *(unsigned long long*)((Struct_140d021a0_a1_2*)self)->unk34 = 0;
    self->wAxisW = 0x3F800000;
    float c = crt_cosf(angleRad);
    float s = crt_sinf(angleRad);
    self->yAxisZ = s;
    self->yAxisY = c;
    self->zAxisZ = c;
    self->zAxisY = -s;
    self->xAxisX = 0x3F800000ULL;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk20 = 0;
}
