// name: hkRotation::renormalize  // src: HAVOK_SDK (declared in hkRotation.h; goes to a quaternion and back)
// sub_140aa4160 -- build a 16-byte temp from p then apply it
extern "C" void hkQuaternion_setAndNormalize(void* out, void* p);  // 140aa49c0
extern "C" void hkRotation_set(void* p, void* tmp);  // 140aa3f40

struct Opaque_140aa4160_p;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa4160(Opaque_140aa4160_p* p) {
    char tmp[16];
    hkQuaternion_setAndNormalize(tmp, p);
    hkRotation_set(p, tmp);
}
