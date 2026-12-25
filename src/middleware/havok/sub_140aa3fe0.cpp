// name: hkRotation::setAxisAngle  // src: HAVOK_SDK (declared in hkRotation.h; makes the quaternion of axis and angle, then hkRotation::set)
// sub_140aa3fe0 -- local 16-byte buffer filled by sub_140aa46d0, then sub_140aa3f40(a, &local).
extern "C" void hkQuaternion_setAxisAngle(void*, void*, float);  // 140aa46d0
extern "C" void hkRotation_set(void*, void*);  // 140aa3f40

struct Opaque_140aa3fe0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa3fe0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa3fe0(Opaque_140aa3fe0_a* a, Opaque_140aa3fe0_a2* axis, float angle) {
    unsigned char local[16];
    hkQuaternion_setAxisAngle(local, axis, angle);
    hkRotation_set(a, local);
}
