// name: GHashSetBase<GStringLH_HashNode<unsigned int>>::SetRawCapacity  // src: GUESS (confidence: high) (moves the entries to a new table; 140d5aa30 frees the same kind of table)
// Moves the texts of the table and their numbers to a new table with room for this many; with 0 the table is freed.
#include "gfx_string_hash.h"

namespace {
struct Entry {  // GHashsetCachedEntry<GStringLH_HashNode<unsigned int>>
    long long next;                     // 00
    size_t place;                       // 08
    gfx::String key;                    // 10
    unsigned value;                     // 18
};
static_assert(sizeof(Entry) == 0x20, "entry of a GStringHashLH");
struct KeyAndValue {  // the part of an entry that moves
    gfx::String key;                    // 00
    unsigned value;                     // 08
};
}  // namespace

extern "C" void GStringLH_CopyConstructHelper(gfx::String* self, const gfx::String* other);  // 140cfe4b0: copy constructor
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: operator=
extern "C" void GHashSetBase_GHashNode_GStringLH_unsigned_int_CheckExpand(void** table, void* owner);  // 140d5d610: makes it larger if there is no room for one more entry
extern "C" void GHashSetBase_dtor_5aa30(void** table);  // 140d5aa30: frees the table

static __forceinline void Construct(KeyAndValue* to, const KeyAndValue* from) {
    GStringLH_CopyConstructHelper(&to->key, &from->key);
    to->value = from->value;
}
static __forceinline KeyAndValue* ContentOf(Entry* entry) { return (KeyAndValue*)&entry->key; }

static __forceinline void AddToTable(void** tableMember, void* owner, const KeyAndValue* added) {
    const size_t hash = gfx::HashOfString(&added->key);
    GHashSetBase_GHashNode_GStringLH_unsigned_int_CheckExpand(tableMember, owner);
    auto* table = (gfx::HashTable*)*tableMember;
    ++table->entryCount;
    Entry* entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    Entry* entry = &entries[place];
    if (entry->next == gfx::kEmptyEntry) {
        entry->next = gfx::kEndOfChain;
        Construct(ContentOf(entry), added);
        entry->place = place;
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry* moved = &entries[free];
    size_t before = entry->place;
    const bool isSameChain = before == place;
    if (!isSameChain) {
        while (entries[before].next != (long long)place)
            before = entries[before].next;
    }
    moved->next = entry->next;
    moved->place = entry->place;
    Construct(ContentOf(moved), ContentOf(entry));
    if (!isSameChain)
        entries[before].next = free;
    GString_assign_fd1f0(&entry->key, &added->key);
    entry->value = added->value;
    entry->next = isSameChain ? (long long)free : gfx::kEndOfChain;
    entry->place = place;
}

extern "C" void sub_140d67660(void** tableMember, void* owner, size_t count) {
    constexpr int kStatId = 2;
    const auto clear = [](void** member) {
        gfx::FreeHashTable<sizeof(Entry)>(member, [](gfx::HashEntry<sizeof(Entry)>* entry) {
            ((Entry*)entry)->key.Release();
            entry->next = gfx::kEmptyEntry;
        });
    };
    gfx::SetHashCapacity<sizeof(Entry)>(
        tableMember, count, [=](size_t size) { return gfx::Allocate(owner, size, kStatId); },
        [=](void* newTable, char* rest) {
            auto* content = (KeyAndValue*)(rest + offsetof(Entry, key) - offsetof(Entry, place));
            AddToTable((void**)newTable, owner, content);
            content->key.Release();
        },
        clear);
    if (count != 0) {  // the local table, whose block belongs to the member now
        void* nothing = nullptr;
        GHashSetBase_dtor_5aa30(&nothing);
    }
}
