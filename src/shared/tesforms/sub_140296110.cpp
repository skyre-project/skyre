// name: FormIterator::Init  // src: GUESS (confidence: low) (zeroes context fields, looks up per-type scatter table with fallback, positions begin/end iterators )
// sub_140296110: initializes scatter-table begin/end iterators on a context object
#include "types/Struct_140295fb0.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_1431a5730;
extern "C" char* GetFormTypeSlot(void* self, int type);  // 1402967b0

namespace {
struct Entry {
    uint64_t pad;
    void* val;
};

struct Table {
    char pad0[0x0C];
    uint32_t capacity;
    char pad1[0x18];
    Entry* entries;
};

struct Iter {
    Entry* cur;
    Entry* end;
};
}  // namespace

extern "C" void sub_140296110(Struct_140295fb0* self) {
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk88 = 0;

    // Look up the table for this context's type; fall back to the built-in default at +0x40.
    Table* table = (Table*)GetFormTypeSlot(pLoadedReferenceCollection, self->unk00);  // src: GUESS (medium)
    self->referenceTable = table;
    if (!table) {
        table = (Table*)(pLoadedReferenceCollection + 0x40);
        self->referenceTable = table;
    }

    // Advance past empty slots (entries whose val is null) to find the first live entry.
    Entry* entries = table->entries;  // src: GUESS (medium)
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    if (entries) {
        cur = entries;
        end = entries + table->capacity;
        bool found = false;  // src: GUESS (high)
        do {
            if (cur >= end)
                break;
            if (cur->val)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    *(Iter*)&self->unk30 = {cur, end};  // src: GUESS (confidence: low) (read off the code: member Struct_140295fb0)

    // Second iterator pair is stored at +0x40 with both fields set to the table end.
    Table* table2 = (Table*)self->referenceTable;  // src: GUESS (medium)
    Entry* entries2 = table2->entries;  // src: GUESS (medium)
    Entry* end2 = nullptr;  // src: GUESS (medium)
    if (entries2) {
        end2 = entries2 + table2->capacity;
    }
    (*(Iter*)&self->unk40) = {end2, end2};
}
