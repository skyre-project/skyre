// name: GMatrix3D::RotateY  // src: SCALEFORM_SDK (declared in GMatrix3D.h; a rotation matrix from the sine and cosine of an angle)

namespace {
// Struct_140d02230_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d02230_p_2 {
    unsigned char _pad_0[0x14];
    unsigned char yAxisY[0x18];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d02230_p_2) == 0x38, "Struct_140d02230_p_2 layout");
}

namespace {
// Struct_140d02230_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d02230_p {
    float xAxisX;                        // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    float xAxisZ;                        // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;                 // 1C
    float zAxisX;                        // 20  src: GUESS (medium)
    unsigned int unk24;                 // 24
    float zAxisZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x10];
    unsigned int wAxisW;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d02230_p) == 0x40, "Struct_140d02230_p layout");
}
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee

extern "C" void sub_140d02230(Struct_140d02230_p* rotMatrix /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */) {
    Struct_140d02230_p* p = rotMatrix;
    p->unk0C = 0;
    p->unk1C = 0;
    *(unsigned long long*)((Struct_140d02230_p_2*)p)->unk2C = 0;
    *(unsigned long long*)((Struct_140d02230_p_2*)p)->unk34 = 0;
    p->wAxisW = 0x3f800000;
    float c = crt_cosf(angle);
    float s = crt_sinf(angle);
    p->xAxisX = c;
    p->zAxisZ = c;
    p->xAxisZ = -s;
    p->zAxisX = s;
    p->unk04 = 0;
    p->unk10 = 0;
    *(unsigned long long*)((Struct_140d02230_p_2*)p)->yAxisY = 0x3f800000;
    p->unk24 = 0;
}
