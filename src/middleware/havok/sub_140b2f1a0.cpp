// name: hkTwoStringPtrs::hkTwoStringPtrs(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: medium) (runs hkStringPtr's finish-loaded constructor on both strings)
// Null-guarded pair of calls on (a1) and (a1+8) with the same edx; returns second call's result.

namespace {
// Struct_140b2f1a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2f1a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2f1a0_a1) == 0x10, "Struct_140b2f1a0_a1 layout");
}
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140b2f1a0(Struct_140b2f1a0_a1* a1, unsigned int a2) {
    if (a1) {
        ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)a1, a2);
        return ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&a1->unk08, a2);
    }
    return 0;
}
