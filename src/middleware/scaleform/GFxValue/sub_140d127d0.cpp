// name: GASStringHash::GetCaseCheck  // src: GUESS (confidence: medium) (looks a script string up in a hash table, with or without regard to case; callers pass "SWF version > 6" for the flag)
// Finds a member by its name in an object's member table. Returns null if there is none. Before SWF version 7, upper and
// lower case are the same.
#include <stddef.h>

struct StringNode {
    const char* text;                   // 00
    StringNode* lowerCase;              // 08  null until it is needed
};
struct ScriptString {  // GASString
    StringNode* node;
};
struct Member {
    char unk00[0x28];
};
struct MemberEntry {
    long long nextInChain;              // 00
    ScriptString name;                  // 08
    Member member;                      // 10
    char unk38[0x10];                   // 38
};
static_assert(sizeof(MemberEntry) == 0x48, "MemberEntry size");
struct MemberTable {
    long long entryCount;               // 00
    long long sizeMask;                 // 08
    MemberEntry entries[1];             // 10
};
struct MemberHash {
    MemberTable* table;
};
struct NoCaseKey {
    const ScriptString* name;
};

extern "C" long long GASStringHash_GASMember_FindIndex(MemberHash* self, const ScriptString* name);  // 140d10d30: the index of the entry, negative = none
extern "C" long long GHashSetBase_findIndex_NoCase(MemberHash* self, const NoCaseKey* name);  // 140d10b50: the same without regard to case
extern "C" void GASString_ResolveLowercase_Impl(StringNode* node);  // 140d0aa20: makes the lower case version

extern "C" Member* sub_140d127d0(MemberHash* self, const ScriptString* name, bool caseSensitive) {
    long long index;
    if (caseSensitive) {
        index = GASStringHash_GASMember_FindIndex(self, name);
    } else {
        NoCaseKey key = {name};
        if (!name->node->lowerCase)
            GASString_ResolveLowercase_Impl(name->node);
        index = GHashSetBase_findIndex_NoCase(self, &key);
    }
    return index >= 0 ? &self->table->entries[index].member : nullptr;
}
