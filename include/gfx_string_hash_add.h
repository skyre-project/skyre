// gfx_string_hash_add.h -- putting a new string into a hash table of Scaleform GFx (gfx_string_hash.h), as retail's Add functions of
// the string hashes do it. Names: src: SCALEFORM_SDK (GHash.h, GString.h)
// (our file, GPL-3.0-or-later)
#pragma once
#include "gfx_string_hash.h"

extern "C" void GString_ctor_fc640(gfx::String* self, const gfx::String* other);  // 140cfc640: GString::GString
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=

namespace gfx {

// How a value gets into an entry: a number is copied, a string shares its text.
template <class Value> __forceinline void ConstructValue(Value* value, const Value* from) { *value = *from; }
template <class Value> __forceinline void AssignValue(Value* value, const Value* from) { *value = *from; }
__forceinline void ConstructValue(String* value, const String* from) { GString_ctor_fc640(value, from); }
__forceinline void AssignValue(String* value, const String* from) { GString_assign_fd1f0(value, from); }

// Puts a key that is not in the table yet into it. There has to be room.
template <class Value>
__forceinline void InsertString(HashTable** tableMember, const StringAndValue<Value>& item, size_t hash) {
    HashTable* table = *tableMember;
    auto* entries = table->Entries<StringEntry<Value>>();
    const size_t place = hash & table->sizeMask;
    ++table->entryCount;
    StringEntry<Value>& entry = entries[place];
    if (entry.next == kEmptyEntry) {
        entry.next = kEndOfChain;
        GString_ctor_fc640(&entry.key, item.key);
        ConstructValue(&entry.value, item.value);
        entry.place = place;
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != kEmptyEntry);
    StringEntry<Value>& moved = entries[free];
    const size_t placeOfOld = entry.place;
    moved.next = entry.next;
    moved.place = entry.place;
    if (placeOfOld == place) {  // it belongs here, too: the new key becomes the head of the chain
        GString_ctor_fc640(&moved.key, &entry.key);
        ConstructValue(&moved.value, &entry.value);
        GString_assign_fd1f0(&entry.key, item.key);
        AssignValue(&entry.value, item.value);
        entry.next = (long long)free;
    } else {  // it is part of another chain, where the entry before has to find it
        size_t before = placeOfOld;
        while (entries[before].next != (long long)place)
            before = (size_t)entries[before].next;
        GString_ctor_fc640(&moved.key, &entry.key);
        ConstructValue(&moved.value, &entry.value);
        entries[before].next = (long long)free;
        GString_assign_fd1f0(&entry.key, item.key);
        AssignValue(&entry.value, item.value);
        entry.next = kEndOfChain;
    }
    entry.place = place;
}

// Adds a key that is not in the table yet. setCapacity(count) is the table's own function.
template <class Value, class SetCapacity>
__forceinline void AddString(HashTable** tableMember, const StringAndValue<Value>& item, size_t hash, SetCapacity setCapacity) {
    constexpr size_t kMinCapacity = 8;
    if (!*tableMember) {
        setCapacity(kMinCapacity);
    } else if ((*tableMember)->entryCount * 5 > ((*tableMember)->sizeMask + 1) * 4) {  // more than four fifths are in use
        setCapacity(((*tableMember)->sizeMask + 1) * 2);
    }
    InsertString(tableMember, item, hash);
}

}  // namespace gfx
