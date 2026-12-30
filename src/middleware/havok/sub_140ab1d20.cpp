// name: hkClass::hasDefault  // src: HAVOK_SDK (declared in hkClass.h; whether retrieveMember finds a member and default)
// sub_140ab1d20: forwards (a1,a2) to sub_140ab23c0 with two scratch byte outs; returns result == 0.
extern "C" int hkClass_retrieveMember(void* self, void* memberIndex, void* out1, void* out2);  // 140ab23c0

struct Opaque_140ab1d20_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab1d20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140ab1d20(Opaque_140ab1d20_a1* self, Opaque_140ab1d20_a2* memberIndex) {
    union {
        char memberFlag;
        char v3_room[0x10];
    };  // stackobj: retail rsp0+0x18 next 0x8 room 0x10; sub_140ab23c0 touches 0x8 through it
    union {
        char memberValue;
        char v4_room[0x8];
    };  // stackobj: retail rsp0+0x20 next 0x8 room 0x8; sub_140ab23c0 touches 0x8 through it
    return hkClass_retrieveMember(self, memberIndex, &memberValue, &memberFlag) == 0;
}
