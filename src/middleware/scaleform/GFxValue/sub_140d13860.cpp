// name: GASStringHash<GASObject::Watchpoint>::RemoveCaseCheck  // src: GUESS (confidence: medium) (entries of 48 bytes: a name and a watchpoint)
// Takes a name out of the table of an object's watched members.
#include "gfx_name_hash.h"

namespace {
struct Watchpoint {  // GASObject::Watchpoint
    gfx::FunctionRef callback;          // 00
    gfx::Value userData;                // 18
};
typedef gfx::NameEntry<Watchpoint> Entry;
static_assert(sizeof(Entry) == 0x48, "layout");
}  // namespace

extern "C" void GHashsetNodeEntry_Clear(Entry* entry);  // 140d12160: releases what the entry has and marks it as empty
extern "C" void GHashNode_GASString_GASObject_Watchpoint_GHashNode_Copy(Entry* entry, const Entry* other);  // 140d10e50: the copy constructor

extern "C" void sub_140d13860(gfx::HashTable** self, gfx::ActionStringNode* const* name, bool isCaseSensitive) {
    gfx::RemoveName<Entry>(self, name, isCaseSensitive, GHashsetNodeEntry_Clear, GHashNode_GASString_GASObject_Watchpoint_GHashNode_Copy);
}
