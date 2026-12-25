// name: GASStringHashBase::GetCaseCheck  // src: GUESS (confidence: medium) (finds a member with or without regard to upper and lower case and returns the value's place)
// Finds the value of a name in the hash table; null if there is none.
#include "gfx_action_object.h"
#include "gfx_hash.h"

namespace {
struct MemberEntry {
    long long next;                     // 00
    gfx::ActionStringNode* name;        // 08
    char value[0x18];                   // 10
};
static_assert(sizeof(MemberEntry) == 0x28, "layout");
using Table = gfx::HashTable*;
}  // namespace

extern "C" long long GHashSetBase_GASString_findIndex_CaseCheck(const Table* table, gfx::ActionStringNode* const* name);  // 140d1c030: the index, or -1
extern "C" long long GHashSet_FindIndexByResolvedKey(const Table* table, gfx::ActionStringNode* const** name);  // 140d1be50: the same, upper and lower case being equal
extern "C" void GASString_ResolveLowercase_Impl(gfx::ActionStringNode* node);  // 140d0aa20: makes the text in lower case

extern "C" void* sub_140d27700(const Table* self, gfx::ActionStringNode* const* name, bool isCaseSensitive) {
    long long index;
    if (isCaseSensitive) {
        index = GHashSetBase_GASString_findIndex_CaseCheck(self, name);
    } else {
        if (!(*name)->lowerCase)
            GASString_ResolveLowercase_Impl(*name);
        index = GHashSet_FindIndexByResolvedKey(self, &name);
    }
    return index >= 0 ? (*self)->Entries<MemberEntry>()[index].value : nullptr;
}
