// name: hkaNURBS::ControlPoint::Dot  // src: FO4_PDB (order: hkaNURBS::Point::Dot; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 185, here 185)
// sum over i in {1,0,2,3} of sub_140cb2080(a,i)*sub_140cb2080(b,i), accumulated as in retail
extern "C" float hkaNURBS_ControlPoint_at_b2080(void* a, char* b);  // 140cb2080

struct Opaque_140cb2380_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb2380_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_140cb2380(Opaque_140cb2380_a* a, Opaque_140cb2380_b* b) {
    float s = hkaNURBS_ControlPoint_at_b2080(a, (char*)1);
    s = s * hkaNURBS_ControlPoint_at_b2080(b, (char*)1);
    float t = hkaNURBS_ControlPoint_at_b2080(a, nullptr);
    t = t * hkaNURBS_ControlPoint_at_b2080(b, nullptr);
    s = s + t;
    t = hkaNURBS_ControlPoint_at_b2080(a, (char*)2);
    t = t * hkaNURBS_ControlPoint_at_b2080(b, (char*)2);
    s = s + t;
    t = hkaNURBS_ControlPoint_at_b2080(a, (char*)3);
    t = t * hkaNURBS_ControlPoint_at_b2080(b, (char*)3);
    s = s + t;
    return s;
}
