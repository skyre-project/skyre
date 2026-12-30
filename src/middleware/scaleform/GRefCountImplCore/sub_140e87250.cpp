// name: GFxVertexInterface_XY16iC32::InitVertex  // src: SCALEFORM_SDK (slot 1 of GFxVertexInterface_XY16iC32's vtable 141a406b0 in the GFx 3.3.94 library)
// sub_140e87250 -- out = {short(a3), short(a4), a5}: truncating float->int conversions stored as 16-bit.

namespace {
// Struct_140e87250_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e87250_out {
    short x;                        // 00  src: GUESS (low)
    short y;                        // 02  src: GUESS (low)
    unsigned int packedValue;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140e87250_out) == 0x8, "Struct_140e87250_out layout");
}
extern "C" void sub_140e87250(void* unusedArg /* src: GUESS (low) */, Struct_140e87250_out* out, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, unsigned packedValue /* src: GUESS (medium) */) {
    out->x = (short)(int)value0;
    out->y = (short)(int)value1;
    out->packedValue = packedValue;
}
