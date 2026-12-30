// name: MatrixRotateZ_4x4  // src: GUESS (confidence: medium) (Writes cos at [0], sin at [1], -sin at [4], cos at [5], identity 1.0 at [10] and [15]; a 4x4 Z-axis )
// sub_140d022c0: writes a 4x4 Z-axis rotation matrix (float slots 0..15) with identity diagonal and zero padding.

namespace {
// Struct_140d022c0_rotRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d022c0_rotRecord {
    float cosAngle;                        // 00  src: GUESS (medium)
    float sinAngle;                        // 04  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float negativeSine;                        // 10  src: GUESS (medium)
    float secondCosine;                        // 14  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140d022c0_rotRecord) == 0x40, "Struct_140d022c0_rotRecord layout");
}
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee

extern "C" void sub_140d022c0(Struct_140d022c0_rotRecord* rotRecord /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */) {
    rotRecord->unk0C = 0;
    rotRecord->unk1C = 0;
    (*(unsigned long long*)&rotRecord->unk2C) = 0;
    (*(unsigned long long*)&rotRecord->unk34) = 0;
    rotRecord->unk3C = 0x3F800000;
    float cosAngle = crt_cosf(angle);  // src: GUESS (high)
    float sinAngle = crt_sinf(angle);  // src: GUESS (high)
    rotRecord->sinAngle = sinAngle;
    rotRecord->cosAngle = cosAngle;
    rotRecord->secondCosine = cosAngle;
    rotRecord->negativeSine = -sinAngle;
    rotRecord->unk08 = 0;
    rotRecord->unk18 = 0;
    rotRecord->unk20 = 0;
    rotRecord->unk28 = 0x3F800000;
}
