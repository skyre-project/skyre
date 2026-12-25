// name: hkDataObjectDict::_writeAccess  // src: LE_MAP (?_writeAccess@hkDataObjectDict@@QAE?AUMemberAccess@1@UInternedString@?A0x3c8c6b55@@W4Type@hkDataObject@@@Z, grow rv6 G1)
// Gets the place of a member's value to write to: the old value is given up, or a new place is added. A name that the class and
// its parents don't have gives no member and the index -1.
#include "havok_data_world.h"

namespace {
struct DictMember {  // hkDataClass::MemberInfo
    const char* name;                   // 00
    void* owner;                        // 08
    const void* valuePtr;               // 10
    int type;                           // 18
    int tupleCount;                     // 1C
    const char* className;              // 20
};
static_assert(sizeof(DictMember) == 0x28, "DictMember layout");

struct DictClassMembers : havok::DictClass {
    const void* unk20;                    // 20
    const DictClassMembers* parent;       // 28
    unsigned char unk30[0x10];            // 30
    clib::hkArrayOf<DictMember> members;  // 40
};
static_assert(offsetof(DictClassMembers, parent) == 0x28 && offsetof(DictClassMembers, members) == 0x40, "DictClassMembers layout");

struct DataObject {  // hkDataObjectDict
    havok::ObjectHeader header;                // 00
    const DictClassMembers* type;              // 10
    clib::hkArrayOf<havok::DictValue> values;  // 18
};
struct MemberAccess {  // hkDataObjectDict::MemberAccess
    const DictMember* member;           // 00
    int index;                          // 08
};
constexpr int kNoIndex = -1;

// The names are interned: the same name is the same pointer.
__forceinline const DictMember* FindMember(const DictClassMembers* type, const char* name) {
    for (; type; type = type->parent)
        for (int i = 0; i < type->members.size; ++i)
            if (type->members.items[i].name == name) return &type->members.items[i];
    return nullptr;
}
__forceinline int FindValue(const DataObject* object, const char* name) {
    for (int i = 0; i < object->values.size; ++i)
        if (object->values.items[i].name == name) return i;
    return kNoIndex;
}
}  // namespace
extern "C" void FreeValues_604c0(int type, void* values, int numValues);  // 140c604c0: gives up what values hold

extern "C" MemberAccess* sub_140c5f220(DataObject* self, MemberAccess* result, const char* name) {
    const DictMember* member = FindMember(self->type, name);
    if (!member) {
        result->member = nullptr;
        result->index = kNoIndex;
        return result;
    }

    int index = FindValue(self, name);
    if (index != kNoIndex) {
        FreeValues_604c0(member->type, &self->values.items[index].integer, 1);
    } else {
        auto& values = self->values;
        index = values.size;
        if (values.size == (values.capacityAndFlags & havok::kArrayCapacityMask))
            hkArrayUtil_reserveMore(self->type->world->allocator, &values, sizeof(havok::DictValue));
        havok::DictValue& value = values.items[values.size++];
        value.name = name;
        value.integer = 0;
    }
    result->member = member;
    result->index = index;
    return result;
}
