// name: ImageSpaceTexture::ImageSpaceTexture  // src: GUESS (confidence: high) (element constructor of the ImageSpaceTexture arrays in the image space effects)
// sub_14043df10 -- 0x20-byte element ctor run by eh_vector_constructor_iterator (sub_1415a7fc4) for the
// image-space DOF / shader-param arrays (element dtor sub_141554ed0). Not a CRT piece: a game element type with
// no .pdata (leaf), hence absent from functions_all.csv.

namespace {
// Struct_14043df10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ImageSpaceTexture at the same offsets
struct Struct_14043df10_self {
    unsigned long long texture;           // 00
    unsigned int renderTarget;                 // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned int clampMode;                 // 14
    unsigned char isAcquired;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14043df10_self) == 0x20, "Struct_14043df10_self layout");
}
extern "C" char* sub_14043df10(Struct_14043df10_self* self) {
    self->texture = 0;
    (*(unsigned long long*)&self->unk0C) = 0;
    self->clampMode = 0;
    self->isAcquired = 0;
    char* result = (char*)self;  // src: GUESS (medium) (returned unchanged, so it is the constructed element)
    self->renderTarget = 0xffffffff;  // sentinel init, meaning not recovered
    return result;
}
