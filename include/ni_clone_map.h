// ni_clone_map.h -- the clones that a NiCloningProcess made: what its first map (NiObject* to NiObject*) holds.
// It is the lookup of hash_map.h (Table::Find), on the map of this one class.
// Names: src: GUESS (confidence: high) (what each step does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/NiCloningProcess.h"

extern "C" void BSCRC32_CRC_8Bytes(void* hash, unsigned long long value);  // 140ce25f0

// The clone of object goes to clone; false, and clone is left as it is, when no clone of it was made.
template <class Object> __forceinline bool NiCloneMapGetAt(const NiCloningProcess& cloning, const Object* object, Object*& clone) {
    struct Entry {
        const void* key;
        void* value;
        const Entry* next;  // null: the entry is free; the last entry of a chain points to the end mark of the map
    };
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)object);
    const Entry* const entries = (const Entry*)cloning.cloneMap.entries;
    if (!entries)
        return false;
    const Entry* entry = &entries[hash & (cloning.cloneMap.capacity - 1)];
    if (!entry->next)
        return false;
    do {
        if (entry->key == object) {
            clone = (Object*)entry->value;
            return true;
        }
        entry = entry->next;
    } while (entry != cloning.cloneMap.sentinel);
    return false;
}

// The clone of object, or object itself when none was made.
template <class Object> __forceinline Object* NiCloneMapGet(const NiCloningProcess& cloning, Object* object) {
    Object* clone;
    if (!NiCloneMapGetAt(cloning, object, clone))
        clone = object;
    return clone;
}
