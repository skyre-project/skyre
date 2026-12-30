// name: GFxVertexInterface_XY16iCF32::InitVertex  // src: SCALEFORM_SDK (slot 1 of GFxVertexInterface_XY16iCF32's vtable in the GFx 3.3.94 library)
// sub_140e87270 -- like sub_140e87250, and also clears the dword at out+8 first.

namespace {
// Struct_140e87270_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e87270_out {
    unsigned char _pad_0[0x2];
    short y;                        // 02  src: GUESS (low)
    unsigned int packedValue;                 // 04  src: GUESS (low)
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_140e87270_out) == 0xC, "Struct_140e87270_out layout");
}
extern "C" void sub_140e87270(void* unusedArg /* src: GUESS (low) */, Struct_140e87270_out* out, float x /* src: GUESS (medium) */, float value1 /* src: GUESS (low) */, unsigned packedValue /* src: GUESS (medium) */) {
    out->unk08 = 0;
    *(short*)out = (short)(int)x;
    out->y = (short)(int)value1;
    out->packedValue = packedValue;
}
