// name: LinkedItemTable::Rebuild  // src: GUESS (confidence: low) (fills an array of 12-byte entries from an array of index pairs, then stores for each entry the next one whose item has the same name)
// Fills the table from a list of items, each given by its group and its place in the group, and links every entry with
// the next one for the same thing.
#include "array_functor.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void* const DAT_1417e16e8[];  // vtable of the allocation functor for this kind of array
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce0a20: makes room for one more element and returns its index, or -1
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate

namespace {
const unsigned int kNone = 0xFFFFFFFF;

struct ItemPlace {
    unsigned int group;                 // 00
    unsigned int index;                 // 04
};
struct Entry {
    ItemPlace place;                    // 00
    unsigned int next;                  // 08  the next entry for the same thing
};
struct Item {
    unsigned char unk0[0x10];
    const void* name;  // 10  equal pointers mean equal names
};
struct Group {
    unsigned char unk0[0x58];
    clib::BSTArray<Item*> items;  // 58
};
static_assert(sizeof(Group) == 0x70, "Group layout");
struct GroupReference {
    Group* const* group;                // 00
    void* unk8;                         // 08
};
struct ItemTable {
    clib::BSTArray<Entry> entries;                 // 00
    const clib::BSTArray<GroupReference>* groups;  // 18
};
struct ItemList {
    void* unk0;                         // 00
    clib::BSTArray<ItemPlace> places;   // 08
};

// Null if there is no such group or no such item in it.
__forceinline const Item* Find(const clib::BSTArray<GroupReference>* groups, const ItemPlace& place) {
    const Group* group = place.group < groups->size ? *((const GroupReference*)groups->data)[place.group].group : nullptr;
    return group && place.index < group->items.size ? ((Item* const*)group->items.data)[place.index] : nullptr;
}

__forceinline void Append(clib::BSTArray<Entry>* entries, const ItemPlace& place) {
    const BSTArrayAllocatorFunctorImage functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, entries};
    const unsigned int index = BSTArrayBase_AddUninitialized(&entries->size, (void*)&functor, entries->capacity, sizeof(Entry));
    if (index != kNone)
        ((Entry*)entries->data)[index] = {place, kNone};
}
}

extern "C" void sub_140923da0(ItemTable* table, const ItemList* list) {
    if (table->entries.data) {
        BSTArrayHeapAllocator_Deallocate(&table->entries);
        table->entries.size = 0;
    }
    const ItemPlace* places = (const ItemPlace*)list->places.data;
    for (unsigned int i = 0; i < list->places.size; ++i) {
        const ItemPlace place = places[i];
        Append(&table->entries, place);
    }

    Entry* entries = (Entry*)table->entries.data;
    for (unsigned int i = 0; i < table->entries.size; ++i) {
        for (unsigned int other = i + 1; other < table->entries.size; ++other) {
            const Item* otherItem = Find(table->groups, entries[other].place);
            const Item* item = Find(table->groups, entries[i].place);
            if (otherItem && item && otherItem->name == item->name) {
                entries[i].next = other;
                break;
            }
        }
    }
}
