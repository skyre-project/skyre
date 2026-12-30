// name: hkDataObjectNative::asReal  // src: HAVOK_SDK (vtable slot 0xf of hkDataObjectNative, declared by hkDataObjectImpl: float asReal(const char* name))

namespace {
// Struct_140c651b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c651b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char instance[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c651b0_a1) == 0x18, "Struct_140c651b0_a1 layout");
}

namespace {
// Struct_140c651b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c651b0_p {
    unsigned char _pad_0[0x18];
    unsigned char typeCode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c651b0_p) == 0x19, "Struct_140c651b0_p layout");
}
extern "C" void hkClassMemberAccessor_ctor_b0160(void* out, char* src, long long memberName);  // 140ab0160
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" char* hkClassMemberAccessor_asReal(char* a, char* b);  // 140ab0270
extern "C" char* hkClassMemberAccessor_asHalf(char* a, char* b);  // 140ab0290

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" float sub_140c651b0(Struct_140c651b0_a1* self /* src: GUESS (high) */, long long handle /* name src: FO4_PDB */) {
    unsigned long long accessor[3];
    hkClassMemberAccessor_ctor_b0160(accessor, (char*)&self->instance, handle);
    Struct_140c651b0_p* p = (Struct_140c651b0_p*)hkClassMemberAccessor_getClassMember((char*)accessor);
    int typeCode = p->typeCode;
    if (typeCode == 0xB) {
        char* r = hkClassMemberAccessor_asReal((char*)accessor, 0);
        return *(float*)r;
    }
    if (typeCode != 0x20)
        return 0.0f;
    unsigned bits = (int)*(short*)hkClassMemberAccessor_asHalf((char*)accessor, 0) << 0x10;
    return *(float*)&bits;
}
