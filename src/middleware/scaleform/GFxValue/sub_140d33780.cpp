// name: GASStringHash::GetCaseCheck  // src: GUESS (confidence: medium) (the lookup that a flag makes case sensitive, see GASString.h)
// Looks up what a name stands for in a hash table; upper and lower case can be the same. Returns false if the name is not in it. `value`
// may be null.
#include "gfx_fn_call.h"
#include "gfx_hash.h"

namespace {
struct NameEntry {  // GHash<GASString, unsigned char>
    long long next;                     // 00
    gfx::ActionStringNode* name;        // 08
    unsigned char value;                // 10
};
static_assert(sizeof(NameEntry) == 0x18, "layout");
}  // namespace

template <class IsWanted>
static __forceinline bool Find(gfx::HashTable* table, const gfx::ActionStringNode* name, unsigned char* value, IsWanted isWanted) {
    auto hashOf = [](const NameEntry& entry) { return (size_t)entry.name->hashFlags; };
    const long long index = gfx::FindInHashTable<NameEntry>(table, name->hashFlags, hashOf, isWanted);
    if (index < 0)
        return false;
    if (value)
        *value = table->Entries<NameEntry>()[index].value;
    return true;
}

static __forceinline const gfx::ActionStringNode* LowerCaseOf(gfx::ActionStringNode* name) {
    if (!name->lowerCase)
        GASString_ResolveLowercase_Impl(name);
    return name->lowerCase;
}

extern "C" bool sub_140d33780(gfx::HashTable* const* table, gfx::ActionStringNode* const* name, unsigned char* value, bool isCaseSensitive) {
    if (isCaseSensitive)
        return Find(*table, *name, value, [=](const NameEntry& entry) { return entry.name == *name; });
    const gfx::ActionStringNode* lowerCase = LowerCaseOf(*name);
    return Find(*table, *name, value, [=](const NameEntry& entry) { return LowerCaseOf(entry.name) == lowerCase; });
}
