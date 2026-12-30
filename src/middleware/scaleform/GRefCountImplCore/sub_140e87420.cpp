// name: GFxVertexInterface_XY16iCF32::SetFactor  // src: SCALEFORM_SDK (slot 5 of GFxVertexInterface_XY16iCF32's vtable in the GFx 3.3.94 library)
// sub_140e87420 -- stores a3 into the dword at a2+8 (a1 unused).

namespace {
// Struct_140e87420_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e87420_a2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140e87420_a2) == 0xC, "Struct_140e87420_a2 layout");
}
extern "C" void sub_140e87420(void* a1, Struct_140e87420_a2* targetRec /* src: GUESS (high) */, unsigned newValue /* src: GUESS (high) */) { targetRec->unk08 = newValue; }
