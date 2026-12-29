// name: hkDataObject::operator!=  // src: HAVOK_SDK (declared in hkDataObject.h; hkDataObject::operator== negated)
// sub_140c5a9f0: returns !sub_140c5a9a0(a1, a2) (pass-through wrapper)
extern "C" bool hkDataObject_equals(void* self, void* a2);  // 140c5a9a0

struct Opaque_140c5a9f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c5a9f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140c5a9f0(Opaque_140c5a9f0_a1* a1, Opaque_140c5a9f0_a2* a2) {
    return !hkDataObject_equals(a1, a2);
}
