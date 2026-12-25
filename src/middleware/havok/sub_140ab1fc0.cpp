// name: hkClass::getDefault  // src: GUESS (confidence: high) (the table of defaults and the members of hkClass)
// Gets the default value of a member of the class. Returns 0, or 1 if the member has none.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
enum MemberType : unsigned char {  // hkClassMember::Type
    kTypePointer = 20,
    kTypeEnum = 24,
    kTypeFlags = 31,
};
struct ClassMember {  // hkClassMember
    const char* name;                   // 00
    const void* itemClass;              // 08
    const void* itemEnum;               // 10
    MemberType type;                    // 18
    char unk19[0xF];                    // 19
};
struct Class {  // hkClass
    char unk00[0x28];                   // 00
    const ClassMember* members;         // 28
    char unk30[8];                      // 30
    const char* defaults;               // 38  starts with one offset for every member
};
struct TypedValue {  // hkTypedUnion
    int type;                           // 00
    char unk04[0xC];                    // 04
    union {                             // 10
        const void* pointer;
        int number;
    };
    const void* typeInfo;  // 18  the class or the enum
};
static_assert(sizeof(ClassMember) == 0x28 && offsetof(ClassMember, type) == 0x18, "hkClassMember layout");
static_assert(offsetof(Class, members) == 0x28 && offsetof(Class, defaults) == 0x38, "hkClass layout");
static_assert(offsetof(TypedValue, pointer) == 0x10 && offsetof(TypedValue, typeInfo) == 0x18, "layout");

enum Result { kSuccess = 0,
              kFailure = 1 };
constexpr int kDefaultIsZero = -2;  // any other negative offset: there is no default
}  // namespace

extern "C" const char DAT_1419bf510[];  // zeros
extern "C" const void* hkClassMember_getClass(const ClassMember* member);  // 140ab1040: hkClassMember::getClass
extern "C" const void* hkClassMember_getEnumClass(const ClassMember* member);  // 140ab1050: hkClassMember::getEnumClass
extern "C" int hkClassMember_getEnumValue(const ClassMember* member, const void* value);  // 140ab1080: hkClassMember::getEnumValue
extern "C" Result hkClass_StoreSimpleValue(TypedValue* result, const void* value, unsigned type);  // 140ab25b0: copies a value of a simple type

extern "C" Result sub_140ab1fc0(const Class* self, int index, TypedValue* result) {
    if (!self->defaults)
        return kFailure;
    const int offset = ((const int*)self->defaults)[index];
    if (offset < 0 && offset != kDefaultIsZero)
        return kFailure;

    const void* value = offset == kDefaultIsZero ? str_Empty_12 : self->defaults + offset;
    const ClassMember* member = &self->members[index];
    switch (member->type) {
    case kTypePointer: {
        const void* pointedClass = hkClassMember_getClass(member);
        result->pointer = *(const void* const*)value;
        result->type = kTypePointer;
        result->typeInfo = pointedClass;
        return kSuccess;
    }
    case kTypeEnum:
    case kTypeFlags: {
        const void* enumClass = hkClassMember_getEnumClass(member);
        const int number = hkClassMember_getEnumValue(member, value);
        result->typeInfo = enumClass;
        result->number = number;
        result->type = kTypeEnum;
        return kSuccess;
    }
    default:
        return hkClass_StoreSimpleValue(result, value, member->type);
    }
}
