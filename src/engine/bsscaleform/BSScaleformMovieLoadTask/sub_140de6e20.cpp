// name: GHashSetBase<GHashNode<GString, UInt32>, ...>::add (GStringHashLH<UInt32>)  // src: SCALEFORM_SDK (GHash.h, add in GHashSetBase; which table: GUESS (confidence: high) (GFxAmpViewStats::AddMarker, sub_140de7f50, adds its markers with it; the keys are copied as GStringLH))
// sub_140de6e20: Adds a string and its number to a hash table that does not have the string yet. The table grows to twice its size
// when more than four fifths of it would be in use (to 8 entries when it has none). A key whose place is taken by an entry of
// another chain moves that entry away.
#include "gfx_string_hash_add.h"

extern "C" void GStringLH_CopyConstructHelper(gfx::String* self, const gfx::String* other);  // 140cfe4b0: GStringLH: the copy constructor
extern "C" void StringHash_Rehash(gfx::HashTable** table, void* heapOwner, size_t count);  // 140decb10: setRawCapacity

extern "C" void sub_140de6e20(gfx::HashTable** tableMember /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */,
                              const gfx::StringAndValue<unsigned>* item /* src: GUESS (high) */, size_t hash /* src: GUESS (high) */) {
    using Entry = gfx::StringEntry<unsigned>;
    constexpr size_t kMinCapacity = 8;
    if (!*tableMember)
        StringHash_Rehash(tableMember, heapOwner, kMinCapacity);
    else if ((*tableMember)->entryCount * 5 > ((*tableMember)->sizeMask + 1) * 4)  // more than four fifths are in use
        StringHash_Rehash(tableMember, heapOwner, ((*tableMember)->sizeMask + 1) * 2);

    gfx::HashTable* const table = *tableMember;
    Entry* const entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    ++table->entryCount;
    Entry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        GStringLH_CopyConstructHelper(&entry.key, item->key);
        entry.value = *item->value;
        entry.place = place;
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry& moved = entries[free];
    const size_t placeOfOld = entry.place;
    moved.next = entry.next;
    moved.place = entry.place;
    if (placeOfOld == place) {  // it belongs here, too: the new key becomes the head of the chain
        GStringLH_CopyConstructHelper(&moved.key, &entry.key);
        moved.value = entry.value;
        GString_assign_fd1f0(&entry.key, item->key);
        entry.value = *item->value;
        entry.next = (long long)free;
    } else {  // it is part of another chain, where the entry before has to find it
        size_t before = placeOfOld;
        while (entries[before].next != (long long)place)
            before = (size_t)entries[before].next;
        GStringLH_CopyConstructHelper(&moved.key, &entry.key);
        moved.value = entry.value;
        entries[before].next = (long long)free;
        GString_assign_fd1f0(&entry.key, item->key);
        entry.value = *item->value;
        entry.next = gfx::kEndOfChain;
    }
    entry.place = place;
}
