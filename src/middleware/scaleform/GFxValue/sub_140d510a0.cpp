// name: GFxMovieRoot::ResolveStickyVariables  // src: GUESS (confidence: high) (name as in GFxPlayerImpl.h; it does what that one says)
// A character has appeared: the variables that the program has set for its path before are set now. Those that are not permanent are
// forgotten afterwards.
#include "gfx_character.h"
#include "gfx_name_hash.h"
#include "gfx_text.h"

struct GFxMovieRoot;

namespace {
struct StickyVariable {  // GFxMovieRoot::StickyVarNode
    gfx::ActionStringNode* name;        // 00
    gfx::Value value;                   // 08
    StickyVariable* next;               // 28
    bool isPermanent;                   // 30
};
static_assert(offsetof(StickyVariable, isPermanent) == 0x30, "GFxMovieRoot::StickyVarNode layout");
using Entry = gfx::NameEntry<StickyVariable*>;
static_assert(sizeof(Entry) == 0x18, "entry of the table of sticky variables");
}  // namespace

extern "C" void HashTable_Set(gfx::HashTable** table, gfx::ActionStringNode* const* path, StickyVariable* const* variables);  // 140d51b40: Set

static __forceinline size_t HashOf(const Entry& entry) { return entry.name->hashFlags; }

static __forceinline void SetVariable(gfx::Character* character, const StickyVariable* variable) {
    void* objectInterface = (char*)character + gfx::kCharacterInterfaceOffset;
    gfx::SetMember(objectInterface, gfx::EnvironmentOf(character), &variable->name, &variable->value);
}

static __forceinline void Delete(StickyVariable* variable) {
    GASValue_dtor(&variable->value);
    gfx::ReleaseString(variable->name);
    gfx::Free(variable);
}

extern "C" void sub_140d510a0(GFxMovieRoot* self, gfx::Character* character) {
    constexpr size_t kStickyVariables = 0x2508;
    gfx::CharacterHandle* handle = character->handle;
    if (!handle)
        handle = GFxASCharacter_CreateCharacterHandle(character);
    gfx::ActionStringNode* const* path = &handle->namePath;
    auto** table = (gfx::HashTable**)((char*)self + kStickyVariables);
    const auto isPath = [=](const Entry& entry) { return entry.name == *path; };
    const long long index = *table ? gfx::FindInHashTable<Entry>(*table, (*path)->hashFlags, HashOf, isPath) : gfx::kEndOfChain;
    if (index < 0)
        return;

    StickyVariable* const first = (*table)->Entries<Entry>()[index].value;
    StickyVariable* permanent = nullptr;
    StickyVariable* lastPermanent = nullptr;
    for (StickyVariable* variable = first; variable;) {
        SetVariable(character, variable);
        StickyVariable* next = variable->next;
        if (variable->isPermanent) {
            if (permanent)
                lastPermanent->next = variable;
            else
                permanent = variable;
            lastPermanent = variable;
            variable->next = nullptr;
        } else {
            Delete(variable);
        }
        variable = next;
    }
    if (permanent) {
        if (permanent != first)
            HashTable_Set(table, path, &permanent);
        return;
    }

    const auto clear = [](Entry* entry) {
        gfx::ReleaseString(entry->name);
        entry->next = gfx::kEmptyEntry;
    };
    const auto move = [](Entry* to, const Entry* from) {
        to->next = from->next;
        to->name = from->name;
        ++to->name->refCount;
        to->value = from->value;
    };
    gfx::RemoveUncached<Entry>(*table, (*path)->hashFlags, HashOf, isPath, clear, move);
}
