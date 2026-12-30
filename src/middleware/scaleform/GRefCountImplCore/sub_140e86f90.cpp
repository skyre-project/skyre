// name: GFxVertexInterface_XY16iCF32::GetColor  // src: SCALEFORM_SDK (slot 6 of GFxVertexInterface_XY16iCF32's vtable in the GFx 3.3.94 library)
// sub_140e86f90 -- returns the dword at a2+4 (a1 unused).

namespace {
// Struct_140e86f90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e86f90_a2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140e86f90_a2) == 0x8, "Struct_140e86f90_a2 layout");
}
extern "C" unsigned sub_140e86f90(void* a1, Struct_140e86f90_a2* fieldPtr /* src: GUESS (high) */) { return fieldPtr->unk04; }
