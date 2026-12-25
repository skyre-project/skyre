// name: GFxVertexInterface_XY16i::InitVertex  // src: SCALEFORM_SDK (slot 1 of GFxVertexInterface_XY16i's vtable 141a40630 in the GFx 3.3.94 library)
// sub_140e87240 -- out = {short(a3), short(a4)}: truncating float->int conversions stored as 16-bit (the 2-field
// Opaque_140e87240_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e87240_a1;
// sibling of sub_140e87250). Not in the Ghidra function list (its start lies inside a neighbour's range); from bytes.
extern "C" void sub_140e87240(Opaque_140e87240_a1* unusedArg /* src: GUESS (low) */, short* out, float x /* src: GUESS (medium) */, float value1 /* src: GUESS (low) */) {
    out[0] = (short)(int)x;
    out[1] = (short)(int)value1;
}
