// name: ForEachItemList  // src: GUESS (confidence: medium) (runs a search over the values of two maps and over six more lists; sub_1403daf50 hands the search in)
// Looks for an item by its number and, if wanted, its owner in all the lists that an object keeps.
#include "types/_nested.h"

namespace {
struct Item {  // src: SHAPE
    unsigned char _pad_0[0x32];
    unsigned short number;  // 32
    unsigned _pad_34;
    const void* owner;  // 38
};
static_assert(sizeof(Item) == 0x40, "item prefix layout");
using ItemList = clib::BSTArray<const Item*>;

struct Search {  // src: SHAPE
    bool isFound;                       // 00
    unsigned number;                    // 04
    const void* owner;                  // 08  null: any
};
struct Entry {  // src: SHAPE
    unsigned long long key;
    const ItemList* list;               // 08
    const Entry* next;                  // 10  null: the entry is free
};
static_assert(sizeof(Entry) == 0x18, "list map entry layout");
struct Lists {  // src: SHAPE
    unsigned char _pad_0[0x120];
    clib::BSTScatterTableBody firstMap;  // 120
    unsigned char _pad_148[8];
    clib::BSTScatterTableBody secondMap;  // 150
    ItemList lists[6];                    // 178
};
static_assert(sizeof(Lists) == 0x208, "lists prefix layout");

// Goes on where the last list ended: once something is found, only the first item of each list is looked at.
__forceinline void LookThrough(const ItemList* list, Search* search) {
    if (!list || !list->size)
        return;
    const Item* const* items = (const Item* const*)list->data;
    for (unsigned i = 0; i < list->size; ++i) {
        if ((!search->owner || items[i]->owner == search->owner) && items[i]->number == search->number) {
            search->isFound = true;
            return;
        }
        if (search->isFound)
            return;
    }
}
__forceinline void LookThrough(const clib::BSTScatterTableBody& map, Search* search) {
    const Entry* entries = (const Entry*)map.entries;
    if (!entries)
        return;
    for (unsigned i = 0; i < map.capacity; ++i)
        if (entries[i].next)
            LookThrough(entries[i].list, search);
}
}

extern "C" void sub_1403dcc40(const Lists* self, Search* const* search) {
    LookThrough(self->firstMap, *search);
    LookThrough(self->secondMap, *search);
    for (const ItemList& list : self->lists) LookThrough(&list, *search);
}
