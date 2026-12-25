// name: hkClassMember::getAlignment  // src: HAVOK_SDK (between matched neighbours of the same object 0.815; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkClassMember::getAlignment(void)const)
// The alignment that a member of a class needs: that of its type, for a structure the greatest of its members, or more if the class says so.
#include <stddef.h>

struct hkClass;

namespace {
enum MemberType {  // hkClassMember::Type
    kTypeEnum = 0x18,
    kTypeStruct = 0x19,
    kTypeFlags = 0x1F,
};
enum MemberFlags {  // hkClassMember::FlagValues
    kAlign8 = 0x080,
    kAlign16 = 0x100,
};
struct ClassMember {  // hkClassMember
    const char* name;                   // 00
    const hkClass* klass;               // 08
    void* enumeration;                  // 10
    unsigned char type;                 // 18
    unsigned char subtype;              // 19
    short arraySize;                    // 1A
    unsigned short flags;               // 1C
    unsigned short offset;              // 1E
};
static_assert(offsetof(ClassMember, type) == 0x18 && offsetof(ClassMember, flags) == 0x1C, "hkClassMember layout");

struct TypeAlignment {  // from the alignment on, in hkClassMember's table of the types
    short alignment;
    char rest[22];
};
static_assert(sizeof(TypeAlignment) == 24, "layout");
}  // namespace

extern "C" TypeAlignment DAT_1420bdd62[];
extern "C" int hkClass_getNumMembers(const hkClass* klass);  // 140ab1b50: hkClass::getNumMembers
extern "C" const ClassMember* hkClass_getMember_b19d0(const hkClass* klass, int index);  // 140ab19d0: hkClass::getMember
extern "C" int sub_140ab0c10(const ClassMember* self);

static __forceinline int AlignmentOfStruct(const ClassMember* self) {
    int alignment = 1;
    for (int i = 0; i < hkClass_getNumMembers(self->klass); ++i) {
        if (sub_140ab0c10(hkClass_getMember_b19d0(self->klass, i)) > alignment)
            alignment = sub_140ab0c10(hkClass_getMember_b19d0(self->klass, i));
    }
    return alignment;
}

extern "C" int sub_140ab0c10(const ClassMember* self) {
    const int type = self->type == kTypeEnum || self->type == kTypeFlags ? self->subtype : self->type;
    const int alignment = type == kTypeStruct ? AlignmentOfStruct(self) : DAT_1420bdd62[type].alignment;
    if (!(self->flags & (kAlign8 | kAlign16)))
        return alignment;
    const int wanted = (self->flags & kAlign16) ? 16 : 8;
    return wanted > alignment ? wanted : alignment;
}
