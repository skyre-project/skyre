// ai_world_location.h -- how an IAIWorldLocation is given back, as retail inlined it (IAIWorldLocation::DispatchKeyedHandler,
// 140450980, is the same as a function of its own): each class of locations has a creator with a small pool of its own.
// src: FO4_PDB for the names of the classes, GUESS (confidence: high) for the functions (what the code does)
#pragma once
#include "creator_managers.h"
#include "slots.h"
#include <string.h>
#include "types/IAIWorldLocation.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* hash, unsigned long long key);  // 140ce25f0

namespace ai_location {

struct Creator {  // BSTDerivedCreator
    virtual ~Creator();
    virtual void* Create();
    virtual void Destroy(IAIWorldLocation* location);
};
struct CreatorMap {  // BSTStaticHashMap: the type of a location -> its creator
    struct Entry {
        unsigned long long type;
        Creator* creator;
        Entry* next;
    };
    unsigned unk00;
    unsigned capacity, free, good;  // 04
    const void* endMark;            // 10
    unsigned char room[0x180];      // 18
    Entry* entries;                 // 198
};
static_assert(sizeof(CreatorMap) == 0x1A0, "creator map layout");

__forceinline CreatorMap& Creators() {
    return (CreatorMap&)creator_managers::WorldLocations::GetSingleton()->creators;
}

__forceinline Creator* FindCreator(const CreatorMap& map, const unsigned long long& type) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, type);
    if (!map.entries)
        return nullptr;
    const CreatorMap::Entry* entry = &map.entries[hash & (map.capacity - 1)];
    if (!entry->next)
        return nullptr;
    do {
        if (entry->type == type)
            return entry->creator;
        entry = entry->next;
    } while (entry != map.endMark);
    return nullptr;
}

__forceinline void Destroy(IAIWorldLocation* location) {
    typedef const unsigned long long* (*GetType)(IAIWorldLocation*);
    const unsigned long long* const type = ((GetType)(*(const WorldLocationSlots_vtbl**)location)->GetType)(location);
    if (Creator* const creator = FindCreator(Creators(), *type))
        creator->Destroy(location);
}

}  // namespace ai_location
