// name: hkClass::hasDefault  // src: HAVOK_SDK (declared in hkClass.h; whether retrieveMember finds a member and default)
// sub_140ab1d20: forwards (a1,a2) to sub_140ab23c0 with two scratch byte outs; returns result == 0.
extern "C" int hkClass_retrieveMember(void* self, void* memberIndex, void* out1, void* out2);  // 140ab23c0

struct Opaque_140ab1d20_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab1d20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: FNV_PDB (hkClass::hasDefault: member, defaultPtr; from fnv_decomp)
// The callee fills both; only its result is used. The result is a whole int in the original.
extern "C" int sub_140ab1d20(Opaque_140ab1d20_a1* self, Opaque_140ab1d20_a2* memberIndex) {
    void* member;
    void* defaultPtr;
    return hkClass_retrieveMember(self, memberIndex, &member, &defaultPtr) == 0;
}
