// name: hkDataObjectNative::asObject  // src: HAVOK_SDK (vtable slot 0xd of hkDataObjectNative, declared by hkDataObjectImpl: hkDataObjectImpl* asObject(const char* name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c65050: tag-dispatched resolve of a1+0x10 handle, then conditional sub_140c65980 call
#include "types/hkDataObjectImpl.h"

namespace {
// Struct_140c65050_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c65050_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140c65050_b) == 0x20, "Struct_140c65050_b layout");
}

namespace {
// Struct_140c65050_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65050_v3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
static_assert(sizeof(Struct_140c65050_v3) == 0x19, "Struct_140c65050_v3 layout");
}

namespace {
// Struct_140c65050_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65050_v5 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140c65050_v5) == 0x10, "Struct_140c65050_v5 layout");
}

namespace {
// Struct_140c65050_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c65050_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0xF];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c65050_a1) == 0x28, "Struct_140c65050_a1 layout");
}
extern "C" void hkClassMemberAccessor_ctor_b0160(char* out, char* a, void* b);  // 140ab0160
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" unsigned long long hkClassMemberAccessor_getAddress(char* a);  // 140ab01f0
extern "C" char* hkClassMemberAccessor_asPointer(char* a, char* b);  // 140ab0200
extern "C" unsigned long long sub_140ab03f0(char* a, char* b);
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" char* getVariantWithMostDerivedClass(char* out, unsigned long long b, unsigned long long c, unsigned long long d, unsigned long long e);  // 140c657a0
extern "C" unsigned long long hkNativeDataObjectImplCreate(char* a, unsigned long long b);  // 140c65980

struct Opaque_140c65050_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkDataObjectImpl* /* src: LE_MAP */ sub_140c65050(Struct_140c65050_a1* self /* src: GUESS (medium) */, Opaque_140c65050_a2* handle /* name src: FO4_PDB */) {
    unsigned long long v16[2];
    unsigned long long v15[2];
    char variantStorage[16];
    Struct_140c65050_v3* v3;
    unsigned long long unk10, unk18, v10, v11;
    Struct_140c65050_v5* resolvedVariant;
    unsigned int v4;

    hkClassMemberAccessor_ctor_b0160((char*)v16, (char*)&self->unk10, handle);
    v3 = (Struct_140c65050_v3*)hkClassMemberAccessor_getClassMember((char*)v16);
    v15[0] = 0;
    v15[1] = 0;
    v4 = v3->unk18;
    if (v4 == 0x14) {
        Struct_140c65050_b* b = (Struct_140c65050_b*)self->unk20;
        unk10 = b->unk10;
        unk18 = b->unk18;
        char* pointerArray = hkClassMemberAccessor_asPointer((char*)v16, 0);
        v10 = hkClassMember_getClass((char*)v3);
        v11 = *(unsigned long long*)pointerArray;
        resolvedVariant = (Struct_140c65050_v5*)getVariantWithMostDerivedClass(variantStorage, v10, v11, unk18, unk10);
    } else if (v4 == 0x19) {
        Struct_140c65050_b* b = (Struct_140c65050_b*)self->unk20;
        unk10 = b->unk10;
        unk18 = b->unk18;
        v11 = hkClassMemberAccessor_getAddress((char*)v16);
        v10 = hkClassMember_getClass((char*)v3);
        resolvedVariant = (Struct_140c65050_v5*)getVariantWithMostDerivedClass(variantStorage, v10, v11, unk18, unk10);
    } else if (v4 == 0x1c) {
        resolvedVariant = (Struct_140c65050_v5*)sub_140ab03f0((char*)v16, 0);
    } else {
        return nullptr;
    }
    v15[0] = resolvedVariant->unk00;
    v15[1] = resolvedVariant->unk08;
    if (v15[0] && v15[1])
        return (hkDataObjectImpl*)hkNativeDataObjectImplCreate((char*)v15, (unsigned long long)self->unk20);
    return nullptr;
}
