// cell_references.h -- walking the table of references of a cell, as retail inlined it in several functions.
// The caller holds the cell's lock. src: GUESS (confidence: high) (what the inlined code does)
#pragma once
#include "types/TESObjectCELL.h"

namespace cellrefs {

struct Entry {
    TESObjectREFR* reference;
    Entry* next;  // null in an entry that is not used
};

// Calls visit(entry) until it returns false.
template <class Visit> __forceinline void ForEachEntry(TESObjectCELL* cell, Visit visit) {
    auto* entries = (Entry*)cell->references.entries;
    if (!entries)
        return;
    Entry* end = entries + cell->references.capacity;
    const auto skipUnused = [end](Entry* entry) {
        while (entry < end && !entry->next)
            ++entry;
        return entry;
    };
    for (Entry* entry = skipUnused(entries); entry != end; entry = skipUnused(entry + 1)) {
        if (!visit(entry))
            break;
    }
}

}  // namespace cellrefs
