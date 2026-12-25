// name: hkClassMember::getArrayMemberSize  // src: GUESS (confidence: medium) (the size of the subtype from the table of types, for structs from their class)
// The size of one element of an array member, -1 if it is not known.
#include "types/hkClassMember.h"

struct hkClass;

namespace {
constexpr int kTypeVoid = 0;
constexpr int kTypeStruct = 25;
constexpr int kUnknownSize = -1;

struct TypeProperties {
    unsigned char type;                 // 00
    char unk01[0xF];                    // 01
    short size;                         // 10
};
static_assert(offsetof(TypeProperties, size) == 0x10, "layout");
}  // namespace

extern "C" const TypeProperties* hkClassMember_getClassMemberTypeProperties(int type);  // 140ab1570
extern "C" const hkClass* hkClassMember_getStructClass(const hkClassMember* member);  // 140ab1030: the class of a struct member
extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize

extern "C" int sub_140aa9460(const hkClassMember* self) {
    if (self->subtype == kTypeVoid)
        return kUnknownSize;
    const TypeProperties* properties = hkClassMember_getClassMemberTypeProperties(self->subtype);
    if (properties->size > 0)
        return properties->size;
    if (properties->type != kTypeStruct)
        return kUnknownSize;
    return hkClass_getObjectSize(hkClassMember_getStructClass(self));
}
