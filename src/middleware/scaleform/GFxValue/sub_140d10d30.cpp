// name: GASStringHash<GASMember>::FindIndex_140d10d30  // src: GUESS (confidence: medium) (sub_140d127d0 GASStringHash::GetCaseCheck calls it for the case-sensitive lookup; class name src: SCALEFORM_SDK)
// sub_140d10d30: Finds a member name in the member table of an ActionScript object, with regard to case: names are the same only
// if they are the same string node. Returns the index of the entry, or -1.
#include "gfx_name_hash.h"

namespace {
struct MemberValue {  // src: SHAPE (the member, not read here)
    char unk00[0x38];
};
using MemberEntry = gfx::NameEntry<MemberValue>;
static_assert(sizeof(MemberEntry) == 0x48, "member entry size");
}

extern "C" long long sub_140d10d30(gfx::HashTable* const* members /* src: GUESS (high) */, gfx::ActionStringNode* const* name /* src: GUESS (high) */) {
    gfx::ActionStringNode* const node = *name;
    return gfx::FindInHashTable<MemberEntry>(
        *members, node->hashFlags,
        [](const MemberEntry& entry) { return (size_t)entry.name->hashFlags; },
        [=](const MemberEntry& entry) { return entry.name == node; });
}
