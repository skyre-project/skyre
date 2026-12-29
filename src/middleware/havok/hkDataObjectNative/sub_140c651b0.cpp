// name: hkDataObjectNative::asReal  // src: HAVOK_SDK (vtable slot 0xf of hkDataObjectNative, declared by hkDataObjectImpl: float asReal(const char* name))

namespace {
// Struct_140c651b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c651b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c651b0_a1) == 0x18, "Struct_140c651b0_a1 layout");
}

namespace {
// Struct_140c651b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c651b0_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
static_assert(sizeof(Struct_140c651b0_p) == 0x19, "Struct_140c651b0_p layout");
}
extern "C" void hkClassMemberAccessor_ctor_b0160(void* out, char* src, long long memberName);  // 140ab0160
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" char* hkClassMemberAccessor_asReal(char* a, char* b);  // 140ab0270
extern "C" char* hkClassMemberAccessor_asHalf(char* a, char* b);  // 140ab0290

extern "C" float sub_140c651b0(Struct_140c651b0_a1* a1, long long handle /* name src: FO4_PDB */) {
    unsigned long long v4[3];
    hkClassMemberAccessor_ctor_b0160(v4, (char*)&a1->unk10, handle);
    Struct_140c651b0_p* p = (Struct_140c651b0_p*)hkClassMemberAccessor_getClassMember((char*)v4);
    int v2 = p->unk18;
    if (v2 == 0xB) {
        char* r = hkClassMemberAccessor_asReal((char*)v4, 0);
        return *(float*)r;
    }
    if (v2 != 0x20)
        return 0.0f;
    unsigned bits = (int)*(short*)hkClassMemberAccessor_asHalf((char*)v4, 0) << 0x10;
    return *(float*)&bits;
}
