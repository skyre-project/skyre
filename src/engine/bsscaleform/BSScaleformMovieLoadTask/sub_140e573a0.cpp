// name: GHashSetBase<GHashNode<GFxFontKey,GString>>::add  // src: GUESS (confidence: medium) (the shape of GHashSetBase::add, SCALEFORM_SDK GHash.h; the key is 8 bytes copied as one)
// Adds a key of 8 bytes and a string to a hash table; the key is not in it yet.
#include "gfx_string_hash_add.h"

extern "C" void GHashSet_SetCapacity_ec690(gfx::HashTable** table, void* heapOwner, size_t count);  // 140dec690: setRawCapacity

namespace {
struct KeyAndString {
    unsigned long long key;
    gfx::String value;
};
struct Entry {  // src: SHAPE
    long long next;                     // 00
    size_t place;                       // 08
    unsigned long long key;             // 10
    gfx::String value;                  // 18
};
static_assert(sizeof(Entry) == 0x20, "hash entry layout");
}

extern "C" void sub_140e573a0(gfx::HashTable** self, void* heapOwner, const KeyAndString* item, size_t hash) {
    if (!*self)
        GHashSet_SetCapacity_ec690(self, heapOwner, 8);
    else if ((*self)->entryCount * 5 > ((*self)->sizeMask + 1) * 4)  // more than four fifths are in use
        GHashSet_SetCapacity_ec690(self, heapOwner, ((*self)->sizeMask + 1) * 2);

    gfx::HashTable* table = *self;
    Entry* entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    ++table->entryCount;
    Entry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        entry.key = item->key;
        GString_ctor_fc640(&entry.value, &item->value);
        entry.place = place;
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry& moved = entries[free];
    long long* link = nullptr;  // what points to the entry, if it is part of another chain
    if (entry.place != place) {
        link = &entries[entry.place].next;
        while (*link != (long long)place) link = &entries[*link].next;
    }
    moved.next = entry.next;
    moved.place = entry.place;
    moved.key = entry.key;
    GString_ctor_fc640(&moved.value, &entry.value);
    if (link)
        *link = (long long)free;
    entry.key = item->key;
    GString_assign_fd1f0(&entry.value, &item->value);
    entry.next = link ? gfx::kEndOfChain : (long long)free;
    entry.place = place;
}
