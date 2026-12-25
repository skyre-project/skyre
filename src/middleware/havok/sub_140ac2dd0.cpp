// name: hkTrackerLayoutCalculator::calcMembers  // src: FO4_PDB (hkTrackerLayoutCalculator::calc..., matching code, ; the name of the rest is a guess)
// Lists all pointers inside a type with their places, and the parts whose type nobody knows.
#include "havok_object.h"
#include "havok_tracker_layout.h"

using Member = hkTrackerTypeLayout__Member;

namespace {
__forceinline void AddMember(clib::hkArrayOf<Member>* members, const hkTrackerTypeTreeNode* type, int offset, unsigned short size, int flags) {
    havok::ReserveOneMore<sizeof(Member)>(*members);
    Member& member = members->items[members->size++];
    member.offset = offset;
    member.size = size;
    member.flags = flags;
    member.name = nullptr;
    member.type = (hkTrackerTypeTreeNode*)type;
}
}

extern "C" void sub_140ac2dd0(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type, unsigned short size, clib::hkArrayOf<Member>* members, int offset,
                              int flags) {
    if (!type) {
        AddMember(members, nullptr, offset, size, flags);
        return;
    }
    switch (type->type) {
    case havok::kTrackerPointer:
    case havok::kTrackerReference:
        AddMember(members, type, offset, havok::kPointerSize, flags);
        break;
    case havok::kTrackerClassTemplate:
    case havok::kTrackerNamed:
    case havok::kTrackerClass:
        if (const hkTrackerTypeLayout* layout = hkTrackerLayoutCalculator_getLayout(self, type)) {
            for (int i = 0; i < layout->members.size; ++i) {
                const Member& member = layout->members.items[i];
                sub_140ac2dd0(self, member.type, member.size, members, member.offset + offset, member.flags | flags);
            }
        }
        break;
    case havok::kTrackerArray: {
        const int count = type->dimension;
        const hkTrackerTypeTreeNode* element = type->contains;
        const unsigned long long elementSize = hkTrackerLayoutCalculator_calcTypeSize(self, element);
        if (elementSize < havok::kPointerSize)
            break;
        for (int i = 0; i < count; ++i, offset += (int)elementSize) sub_140ac2dd0(self, element, elementSize, members, offset, flags);
        break;
    }
    }
}
