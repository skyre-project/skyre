// name: ImageSpaceShaderParam::ImageSpaceShaderParam  // src: GUESS (confidence: low) (zeroes fields at 0x00/0x0c/0x14/0x18, sets sentinel -1 at 0x08; element ctor for array; owning class)
// sub_14043df10 -- 0x20-byte element ctor run by eh_vector_constructor_iterator (sub_1415a7fc4) for the
// image-space DOF / shader-param arrays (element dtor sub_141554ed0). Not a CRT piece: a game element type with
// no .pdata (leaf), hence absent from functions_all.csv.

namespace {
// Struct_14043df10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043df10_self {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14043df10_self) == 0x20, "Struct_14043df10_self layout");
}
extern "C" char* sub_14043df10(Struct_14043df10_self* self) {
    self->unk00 = 0;
    (*(unsigned long long*)&self->unk0C) = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    char* result = (char*)self;  // src: GUESS (medium) (returned unchanged, so it is the constructed element)
    self->unk08 = 0xffffffff;  // sentinel init, meaning not recovered
    return result;
}
