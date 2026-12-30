// name: hkDataClassNative::fillMemberInfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 1 matched callees agree; declared void hkDataClassNative::fillMemberInfo(hkClassMember const &,hkDataClass::MemberInfo &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c653a0: copies a2 into a3, computes flags/type via callees, dispatches a vfunc on a1->+0x18.
#include "types/hkDataClassNative.h"
#include "types/hkClassMember.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140c653a0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c653a0_a1::unk18; class not known)
struct Struct_140c653a0_a1_unk18 {
    unsigned char _pad_0[0x48];
    char includeIgnored;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140c653a0_a1_unk18) == 0x49, "Struct_140c653a0_a1_unk18 layout");
}

namespace {
// Struct_140c653a0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c653a0_a3 {
    unsigned long long name;           // 00  src: GUESS (medium)
    void* ownerClass;                        // 08  src: GUESS (medium)
    int memberType;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long memberClass;           // 18  src: GUESS (medium)
    int tupleSize;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c653a0_a3) == 0x28, "Struct_140c653a0_a3 layout");
}
extern "C" char* hkClassMemberAccessor_asCstring(char* a, char* b);  // 140ab0220
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" char* hkClassMember_getAttribute(char* a, void* b);  // 140ab1130
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkClassMemberAccessor_ctor_b0160(char* a, char* b, char* c);  // 140ab0160
extern "C" int GetDataObjectType(unsigned int a, unsigned int b, unsigned long long c, int d);  // 140c65fb0
extern "C" char DAT_1419be4a8[];
extern "C" void* DAT_1420c8b58;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c653a0(hkDataClassNative* self /* src: GUESS (medium) */, hkClassMember* classMember, Struct_140c653a0_a3* out /* src: GUESS (medium) */) {
    out->name = (unsigned long long)classMember->name;
    out->ownerClass = self;
    if ((classMember->flags & 0x400) == 0 ||
        ((Struct_140c653a0_a1_unk18*)self->classRegistry)->includeIgnored) {
        unsigned int type = classMember->type;
        unsigned int subtype = classMember->subtype;
        int tupleSize = hkClassMember_getCstyleArraySize((char*)classMember);
        unsigned long long itemClass = hkClassMember_getClass((char*)classMember);
        out->memberType = GetDataObjectType(type, subtype, itemClass, tupleSize);
        unsigned long long unk18 = hkClassMember_getClass((char*)classMember);
        if (unk18) {
            char* defaultAttribute = hkClassMember_getAttribute((char*)classMember, DAT_1420c8b58);
            if (defaultAttribute) {
                char buf[0x28];
                hkClassMemberAccessor_ctor_b0160(buf, defaultAttribute, str_typeName);
                char* o = (char*)(Struct_140c653a0_a1_unk18*)self->classRegistry;
                char* vt = *(char**)o;
                char* p = hkClassMemberAccessor_asCstring(buf, 0);
                unk18 = (*(unsigned long long (**)(char*, unsigned long long))(vt + 0x48))(o, *(unsigned long long*)p);
            } else {
                char* o = (char*)(Struct_140c653a0_a1_unk18*)self->classRegistry;
                char* vt = *(char**)o;
                unsigned long long p = hkClassMember_getClass((char*)classMember);
                unsigned long long q = hkClass_getName((char*)p);
                unk18 = (*(unsigned long long (**)(char*, unsigned long long))(vt + 0x48))(o, q);
            }
        }
        out->memberClass = unk18;
        int r = hkClassMember_getCstyleArraySize((char*)classMember);
        out->tupleSize = r;
        return r;
    } else {
        out->memberType = 0;
        out->memberClass = 0;
        out->tupleSize = 0;
        return 0;
    }
}
