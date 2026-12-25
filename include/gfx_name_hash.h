// gfx_name_hash.h -- hash tables of Scaleform GFx whose keys are names of ActionScript. Up to version 6 of SWF such names are the same in
// upper and lower case. Class names: src: SCALEFORM_SDK (GASStringHash)
#pragma once
#include "gfx_action_object.h"
#include "gfx_fn_call.h"
#include "gfx_hash.h"

namespace gfx {

template <class Value> struct NameEntry {
    long long next;          // 00
    ActionStringNode* name;  // 08
    Value value;             // 10
};

// Takes a name out of a table. clear and move: as for RemoveUncached.
template <class Entry, class Clear, class Move>
__forceinline void RemoveName(HashTable** table, ActionStringNode* const* name, bool isCaseSensitive, Clear clear, Move move) {
    const auto hashOf = [](const Entry& entry) { return (size_t)entry.name->hashFlags; };
    if (isCaseSensitive) {
        RemoveUncached<Entry>(*table, (*name)->hashFlags, hashOf, [=](const Entry& entry) { return entry.name == *name; }, clear, move);
        return;
    }
    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    RemoveUncached<Entry>(*table, (*name)->hashFlags, hashOf, [=](const Entry& entry) {
        if (!entry.name->lowerCase)
            GASString_ResolveLowercase_Impl(entry.name);
        return (*name)->lowerCase == entry.name->lowerCase;
    }, clear, move);
}

}  // namespace gfx
