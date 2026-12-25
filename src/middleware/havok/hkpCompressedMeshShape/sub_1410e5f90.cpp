// name: hkpCompressedMeshShape_SetAtomInfoVector  // src: GUESS (confidence: low) (stores a vector at +0x120)
// sub_1410e5f90: store a 16-byte vector at this+0x120

namespace {
// Struct_1410e5f90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e5f90_self {
    unsigned char _pad_0[0x120];
    float unk120;  // 120
};
static_assert(sizeof(Struct_1410e5f90_self) == 0x124, "Struct_1410e5f90_self layout");
}
extern "C" void sub_1410e5f90(Struct_1410e5f90_self* self, const float* v) {
    float* d = &self->unk120;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    d[3] = v[3];
}
