// name: NiMatrix4::SetIdentity  // src: GUESS (confidence: medium) (writes 1.0f to diagonal offsets 0/0x14/0x28/0x3c and zeroes the rest of a 4x4 float matrix)
// sub_140d02350: set a 4x4 float matrix to identity; returns 0.

namespace {
// Struct_140d02350_matrix: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d02350_matrix {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x8];           // 04
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140d02350_matrix) == 0x40, "Struct_140d02350_matrix layout");
}
extern "C" long long sub_140d02350(Struct_140d02350_matrix* matrix /* src: GUESS (high) */) {
    // Zero the off-diagonal slots; 0x3f800000 below is 1.0f.
    // Diagonal entries sit at byte offsets 0, 0x14, 0x28, 0x3c (row-major, 4 floats per row).
    (*(unsigned long long*)&matrix->unk04) = 0;
    (*(unsigned long long*)&matrix->unk0C) = 0;
    matrix->unk18 = 0;
    matrix->unk20 = 0;
    (*(unsigned long long*)&matrix->unk2C) = 0;
    (*(unsigned long long*)&matrix->unk34) = 0;
    matrix->unk00 = 0x3f800000;
    matrix->unk14 = 0x3f800000;
    matrix->unk28 = 0x3f800000;
    matrix->unk3C = 0x3f800000;
    return 0;
}
