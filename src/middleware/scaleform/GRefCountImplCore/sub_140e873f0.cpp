// name: GFxVertexInterface_XY16iC32::SetColor  // src: SCALEFORM_SDK (slot 4 of GFxVertexInterface_XY16iC32's vtable 141a406b0 in the GFx 3.3.94 library)
// sub_140e873f0 -- stores a3 into the dword at a2+4 (a1 unused).

namespace {
// Struct_140e873f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e873f0_a2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140e873f0_a2) == 0x8, "Struct_140e873f0_a2 layout");
}
extern "C" void sub_140e873f0(void* a1, Struct_140e873f0_a2* targetRec /* src: GUESS (high) */, unsigned newValue /* src: GUESS (high) */) { targetRec->unk04 = newValue; }
