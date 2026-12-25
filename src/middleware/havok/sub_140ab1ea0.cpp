// name: GetMemberValue  // src: GUESS (confidence: medium) (140ab23c0 finds the member and its data, the result depends on the member's type)
// Finds a member of an object by name and describes its value. Returns 0 if that worked.
#include <stddef.h>

struct hkClass;
struct hkClassEnum;

namespace {
enum MemberType {  // hkClassMember::Type
    kTypePointer = 0x14,
    kTypeEnum = 0x18,
};
struct ClassMember {  // hkClassMember
    char unk00[0x18];                   // 00
    unsigned char type;                 // 18
};
struct MemberValue {
    int type;                           // 00  hkClassMember::Type
    char unk04[0x0C];                   // 04
    union {                             // 10
        const void* pointer;
        int integer;
    };
    union {  // 18  what describes the value further
        const hkClass* klass;
        const hkClassEnum* enumeration;
    };
};
static_assert(offsetof(ClassMember, type) == 0x18, "hkClassMember layout");
static_assert(offsetof(MemberValue, pointer) == 0x10 && offsetof(MemberValue, klass) == 0x18, "layout");
}  // namespace

extern "C" int hkClass_retrieveMember(const void* object, const void* name, const void** data, const ClassMember** member);  // 140ab23c0
extern "C" const hkClass* hkClassMember_getClass(const ClassMember* member);  // 140ab1040: hkClassMember::getClass
extern "C" const hkClassEnum* hkClassMember_getEnumClass(const ClassMember* member);  // 140ab1050: hkClassMember::getEnumClass
extern "C" int hkClassMember_getEnumValue(const ClassMember* member, const void* data);  // 140ab1080: hkClassMember::getEnumValue
extern "C" int hkClass_StoreSimpleValue(MemberValue* result, const void* data, int type);  // 140ab25b0: the other types

extern "C" int sub_140ab1ea0(const void* object, const void* name, MemberValue* result) {
    const void* data;
    const ClassMember* member;
    const int error = hkClass_retrieveMember(object, name, &data, &member);
    if (error)
        return error;
    switch (member->type) {
    case kTypePointer:
        result->klass = hkClassMember_getClass(member);
        result->pointer = data;
        result->type = kTypePointer;
        return 0;
    case kTypeEnum: {
        const hkClassEnum* enumeration = hkClassMember_getEnumClass(member);
        result->integer = hkClassMember_getEnumValue(member, data);
        result->enumeration = enumeration;
        result->type = kTypeEnum;
        return 0;
    }
    default:
        return hkClass_StoreSimpleValue(result, data, member->type);
    }
}
