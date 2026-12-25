// name: hkArray<int, hkContainerTempAllocator>::pushBack  // src: HAVOK_SDK (between matched neighbours of the same object 0.622; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArray<int,hkContainerTempAllocator>::pushBack(int const &))
// sub_140cb2310: calls sub_140cb20b0(a1) for a float, forwards it with (a1, a2) to sub_140cb2040, returns a2.
extern "C" float hkaNURBS_ControlPoint_length(void* self);  // 140cb20b0
extern "C" void hkaNURBS_ControlPoint_operator_b2040(void* self, void* out, float f);  // 140cb2040

struct Opaque_140cb2310_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb2310_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140cb2310(Opaque_140cb2310_a1* self, Opaque_140cb2310_a2* pointOut /* src: GUESS (medium) */) {
    float f = hkaNURBS_ControlPoint_length(self);
    hkaNURBS_ControlPoint_operator_b2040(self, pointOut, f);
    return pointOut;
}
