// name: FormIterator::Init  // src: GUESS (confidence: low) (zeroes context fields, looks up per-type scatter table with fallback, positions begin/end iterators )
// sub_140296110: initializes scatter-table begin/end iterators on a context object
#include "types/Struct_140295fb0.h"
#include "types/BGSLoadedReferenceCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" BGSLoadedReferenceCollection* DAT_1431a5730;
extern "C" LoadedReferenceMap* BGSLoadedReferenceCollection_GetMapForFormType(void* self, int type);  // 1402967b0

namespace {
typedef LoadedReferenceMap::Entry Entry;

struct Iter {
    Entry* cur;
    Entry* end;
};
}  // namespace

extern "C" void sub_140296110(Struct_140295fb0* self) {
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk88 = 0;

    // Look up the table for this context's type; fall back to the items.
    LoadedReferenceMap* table = BGSLoadedReferenceCollection_GetMapForFormType(pLoadedReferenceCollection, self->unk00);  // src: GUESS (medium)
    self->referenceTable = table;
    if (!table) {
        table = &pLoadedReferenceCollection->items;
        self->referenceTable = table;
    }

    // Advance past empty slots (entries without a next) to find the first live entry.
    Entry* entries = (Entry*)table->references.entries;  // src: GUESS (medium)
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    if (entries) {
        cur = entries;
        end = entries + table->references.capacity;
        bool found = false;  // src: GUESS (high)
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    *(Iter*)&self->unk30 = {cur, end};  // src: GUESS (confidence: low) (read off the code: member Struct_140295fb0)

    // Second iterator pair is stored at +0x40 with both fields set to the table end.
    LoadedReferenceMap* table2 = (LoadedReferenceMap*)self->referenceTable;  // src: GUESS (medium)
    Entry* entries2 = (Entry*)table2->references.entries;  // src: GUESS (medium)
    Entry* end2 = nullptr;  // src: GUESS (medium)
    if (entries2) {
        end2 = entries2 + table2->references.capacity;
    }
    (*(Iter*)&self->unk40) = {end2, end2};
}
