// name: operator/(double,const hkaNURBS::ControlPoint&)  // src: GUESS (confidence: low) (ControlPoint::operator/ with the arguments swapped)
// sub_140cb83e0: forwards (a3, a1, a2) to sub_140cb2040 and returns a1.
extern "C" void hkaNURBS_ControlPoint_operator_b2040(void* a, void* b, double c);  // 140cb2040

struct Opaque_140cb83e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb83e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140cb83e0(Opaque_140cb83e0_a1* resultPt /* src: GUESS (medium) */, double divisor /* src: GUESS (medium) */, Opaque_140cb83e0_a3* controlPoint /* src: GUESS (medium) */) {
    hkaNURBS_ControlPoint_operator_b2040(controlPoint, resultPt, divisor);
    return resultPt;
}
