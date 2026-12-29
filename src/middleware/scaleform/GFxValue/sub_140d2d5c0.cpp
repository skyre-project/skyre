// name: GASStringHash<GASFunctionRef>::RemoveCaseCheck  // src: GUESS (confidence: medium) (the destructor of its entries, 140d1c7f0, has this type)
// Takes a name out of a table of functions.
#include "gfx_name_hash.h"

namespace {
typedef gfx::NameEntry<gfx::FunctionRef> Entry;
static_assert(sizeof(Entry) == 0x28, "layout");
}  // namespace

extern "C" void GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(void* nameAndFunction);  // 140d1c7f0: ~GHashNode
extern "C" void GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor(Entry* entry, const Entry* other);  // 140d1c150: the copy constructor

static void ClearEntry(Entry* entry) {
    GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(&entry->name);
    entry->next = gfx::kEmptyEntry;
}

extern "C" void sub_140d2d5c0(gfx::HashTable** self, gfx::ActionStringNode* const* name, bool isCaseSensitive) {
    gfx::RemoveName<Entry>(self, name, isCaseSensitive, ClearEntry, GHashsetNodeEntry_GHashNode_GASString_GASFunctionRef_ctor);
}
