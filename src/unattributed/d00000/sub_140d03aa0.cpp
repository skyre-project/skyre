// name: GFxMatrix2D::SetIdentity  // src: GUESS (confidence: medium) (writes 1.0f constants into a 2x3 float matrix; callers are Scaleform display-matrix routines)
// sub_140d03aa0: set a 2x3 float matrix to identity ({1,0,0},{0,1,0} as three qwords); returns 0.

namespace {
// Struct_140d03aa0_matrix: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d03aa0_matrix {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140d03aa0_matrix) == 0x18, "Struct_140d03aa0_matrix layout");
}
extern "C" long long sub_140d03aa0(Struct_140d03aa0_matrix* matrix /* src: GUESS (medium) */) {
    matrix->unk00 = 0x3f800000;  // 1.0f in the low dword
    matrix->unk08 = 0;
    matrix->unk10 = 0x3f800000;  // 1.0f in the low dword
    return 0;
}
