// name: BSTHashMap<BSFixedString, NiPointer>::Find  // src: GUESS (confidence: high) (looks a pooled string up and hands the object out; sub_1410723d0 asks the global map for a ragdoll's data by name)
// Finds the object that is kept under a name. False when there is none.
#include "ni_object_array.h"

extern "C" int BSCRC32_GenerateCRC_e2240(void* hash, const char* text, int seed);  // 140ce2240: BSCRC32 of a pooled string

namespace {
struct Entry {  // src: SHAPE
    const char* name;                   // 00  the pooled text: equal names have the same address
    ni::Pointer<NiRefObject> object;    // 08
    const Entry* next;                  // 10
};
static_assert(sizeof(Entry) == 0x18, "entry layout");
struct NameMap {  // src: SHAPE
    unsigned long long unk00;
    clib::BSTScatterTableBody table;  // 08
};
}

extern "C" bool sub_14107b880(const NameMap* self, const char* const* name, ni::Pointer<NiRefObject>* object) {
    unsigned hash;
    BSCRC32_GenerateCRC_e2240(&hash, *name, 0);
    const Entry* entries = (const Entry*)self->table.entries;
    if (!entries)
        return false;
    const Entry* entry = &entries[hash & (self->table.capacity - 1)];
    if (!entry->next)
        return false;
    for (; entry->name != *name; entry = entry->next)
        if (entry->next == self->table.sentinel)
            return false;
    *object = entry->object;
    return true;
}
