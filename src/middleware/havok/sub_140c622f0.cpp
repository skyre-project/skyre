// name: hkDataClassDict::removeMember  // src: GUESS (confidence: high) (both callers take a declared member out by its interned name; the record layout is addMember's, sub_140c5f4c0)
// sub_140c622f0: takes the member with the given (interned) name out of a dictionary class: drops its reference to the
// type name and closes the gap in the member array. Returns whether the class or one of its parents still has a member
// of that name.
#include "havok_object.h"

namespace {
// One member record of hkDataClassDict, as sub_140c5f4c0 appends it.
struct Struct_140c622f0_member {
    const char* name;                   // 00  interned, so equal names are equal pointers
    void* typeName;                     // 08  an InternedStringHandle object, counted by references  // src: GUESS (medium)
    unsigned char unk10[0x18];
};
static_assert(sizeof(Struct_140c622f0_member) == 0x28, "Struct_140c622f0_member layout");

struct Struct_140c622f0_class {
    unsigned char _pad_0[0x28];
    Struct_140c622f0_class* parent;  // 28  // src: GUESS (high)
    unsigned char _pad_30[0x10];
    Struct_140c622f0_member* members;   // 40
    int memberCount;                    // 48
};
static_assert(sizeof(Struct_140c622f0_class) == 0x50, "Struct_140c622f0_class layout");
using DictClass = Struct_140c622f0_class;

__forceinline bool HasMember(const DictClass* klass, const char* name) {
    for (; klass; klass = klass->parent)
        for (int i = 0; i < klass->memberCount; ++i)
            if (klass->members[i].name == name)
                return true;
    return false;
}
}

extern "C" bool sub_140c622f0(DictClass* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    int index = self->memberCount - 1;
    while (index >= 0 && self->members[index].name != name)
        --index;
    // as retail: a name that is not there gives index -1 and works on the record before the array

    Struct_140c622f0_member* member = self->members + index;
    if (member->typeName)
        hkReferencedObject_RemoveReference(member->typeName);
    member->typeName = nullptr;
    --self->memberCount;
    Struct_140c622f0_member* members = self->members;
    for (int i = index; i < self->memberCount; ++i)
        members[i] = members[i + 1];
    return HasMember(self, name);
}
