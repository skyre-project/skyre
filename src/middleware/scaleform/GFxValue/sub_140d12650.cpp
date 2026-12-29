// name: GASObject::FindMember  // src: GUESS (confidence: high) (looks a name up in the hash at +18; up to SWF version 6 without regard to upper and lower case)
// Finds an own member of the object and copies its value with the property flags. `member` may be null.
#include "gfx_fn_call.h"

namespace {
constexpr unsigned char kLastVersionWithoutCase = 6;

struct MemberEntry {
    long long nextInChain;              // 00
    gfx::ActionStringNode* name;        // 08
    gfx::Value value;                   // 10
};
static_assert(sizeof(MemberEntry) == 0x30, "layout");

struct MemberTable {
    size_t entryCount;                  // 00
    size_t sizeMask;                    // 08
    MemberEntry entries[1];             // 10  as many as needed
};
static_assert(offsetof(MemberTable, entries) == 0x10, "layout");

struct NameWithoutCase {
    gfx::ActionStringNode* const* name;
};
}  // namespace

extern "C" bool GHash_Get(MemberTable* const* members, gfx::ActionStringNode* const* name, gfx::Value* member);  // 140d12770: GHash::Get
extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASString_ResolveLowercase_Impl(gfx::ActionStringNode* node);  // 140d0aa20: makes the text in lower case
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(MemberTable* const* members, const NameWithoutCase* name);  // 140d10c40: the index, or -1

extern "C" bool sub_140d12650(const char* self, const gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* member) {
    auto* members = (MemberTable* const*)(self + 0x18);
    if (strings->swfVersion > kLastVersionWithoutCase)
        return GHash_Get(members, name, member);

    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    const NameWithoutCase key = {name};
    const long long index = GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(members, &key);
    if (index < 0)
        return false;
    const gfx::Value* value = &(*members)->entries[index].value;
    if (member) {
        GASValue_assign(member, value);
        member->propertyFlags = value->propertyFlags;
    }
    return true;
}
