// name: hkaNURBS::Distance3D  // src: FO4_PDB (order: between 140cb3410 and 140cb5590; same size, bytes alike, no other candidate close; FO4 size 36, here 36)
// sub_140cb54d0: forwards (a2, stack out-slot, a1) to sub_140cb1fc0, then returns sub_140cb20b0(result) as float.
extern "C" void* hkaNURBS_ControlPoint_minus(void* pointIn, void* out, float* a1);  // 140cb1fc0
extern "C" float hkaNURBS_ControlPoint_length(void* p);  // 140cb20b0

struct Opaque_140cb54d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_140cb54d0(float* offsetIn /* src: GUESS (medium) */, Opaque_140cb54d0_a2* object /* src: GUESS (low) */) {
    char tmp[16];
    void* v = hkaNURBS_ControlPoint_minus(object, tmp, offsetIn);
    return hkaNURBS_ControlPoint_length(v);
}
