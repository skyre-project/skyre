// name: hkVector4::isOk3  // src: GUESS (confidence: medium) (whether the first three floats are finite; hkVector4::isNormalized3 and hkMatrix3::isOk use it)
// sub_140aa74e0: forwards (a2, a1, 3) to sub_140aa7670; returns a2 (retail keeps it in r11 across the call, and callers read it).
extern "C" void AreAllFloatsFinite(void* a, void* b, int c);  // 140aa7670

struct Opaque_140aa74e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa74e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aa74e0(Opaque_140aa74e0_a1* a1, Opaque_140aa74e0_a2* a2) {
    AreAllFloatsFinite(a2, a1, 3);
    return a2;
}
