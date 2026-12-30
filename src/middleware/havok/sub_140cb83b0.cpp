// name: operator*(double,const hkaNURBS::ControlPoint&)  // src: GUESS (confidence: medium) (ControlPoint::operator* with the arguments swapped)
// sub_140cb83b0: forwards (a3, a1, a2) to sub_140cb2000 and returns a1.
extern "C" void hkaNURBS_ControlPoint_times(void* a, void* b, double c);  // 140cb2000

struct Opaque_140cb83b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb83b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140cb83b0(Opaque_140cb83b0_a1* resultPt /* src: GUESS (medium) */, double scale /* src: GUESS (medium) */, Opaque_140cb83b0_a3* object /* src: GUESS (low) */) {
    hkaNURBS_ControlPoint_times(object, resultPt, scale);
    return resultPt;
}
