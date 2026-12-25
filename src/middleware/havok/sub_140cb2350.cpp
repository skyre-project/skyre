// name: hkaNURBS::ControlPoint::Dist  // src: FO4_PDB (order: hkaNURBS::Point::Dist; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb2350: calls sub_140cb1fc0(a1, scratch16, a2) then returns sub_140cb20b0(result) as float.
extern "C" void* hkaNURBS_ControlPoint_minus(void* a, void* out, float* b);  // 140cb1fc0
extern "C" float hkaNURBS_ControlPoint_length(void* p);  // 140cb20b0

struct Opaque_140cb2350_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_140cb2350(Opaque_140cb2350_a1* object /* src: GUESS (low) */, float* other /* src: GUESS (low) */) {
    char differenceStorage[16];
    void* difference = hkaNURBS_ControlPoint_minus(object, differenceStorage, other);
    return hkaNURBS_ControlPoint_length(difference);
}
