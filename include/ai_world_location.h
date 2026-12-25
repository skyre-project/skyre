// ai_world_location.h -- how an IAIWorldLocation is given back, as retail inlined it (IAIWorldLocation::DispatchKeyedHandler,
// 140450980, is the same as a function of its own): each class of locations has a creator with a small pool of its own.
// src: FO4_PDB for the names of the classes, GUESS (confidence: high) for the functions (what the code does)
#pragma once
#include "slots.h"
#include <string.h>
#include "types/IAIWorldLocation.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* hash, unsigned long long key);  // 140ce25f0
extern "C" int crt_atexit(void (*function)());               // 1415a7930
extern "C" void crt_Init_thread_header(int* guard);          // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);          // 1415a7cac
extern "C" void TESForm_KeyedHandlerMap_AtExit();            // 14178af70: the destructor of the map
extern "C" char DAT_1431e77a8[];                             // the map, a function-local static
extern "C" int DAT_1431e7948;                                // its guard
extern "C" char DAT_1420b0f08[];                             // the mark for the end of a chain
extern "C" __declspec(thread) int boot_tls2a08;              // _Init_thread_epoch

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
    CreatorMap& map = *(CreatorMap*)DAT_1431e77a8;
    if (DAT_1431e7948 > boot_tls2a08) {
        crt_Init_thread_header(&DAT_1431e7948);
        if (DAT_1431e7948 == -1) {
            memset(&map, 0, sizeof(map));
            map.endMark = DAT_1420b0f08;
            crt_atexit(TESForm_KeyedHandlerMap_AtExit);
            crt_Init_thread_footer(&DAT_1431e7948);
        }
    }
    return map;
}

__forceinline Creator* FindCreator(const CreatorMap& map, unsigned long long type) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, type);
    if (!map.entries)
        return nullptr;
    const CreatorMap::Entry* entry = &map.entries[hash & (map.capacity - 1)];
    if (!entry->next)
        return nullptr;
    while (entry->type != type) {
        entry = entry->next;
        if (entry == map.endMark)
            return nullptr;
    }
    return entry->creator;
}

__forceinline void Destroy(IAIWorldLocation* location) {
    typedef const unsigned long long* (*GetType)(IAIWorldLocation*);
    const unsigned long long* const type = ((GetType)(*(const WorldLocationSlots_vtbl**)location)->GetType)(location);
    if (Creator* const creator = FindCreator(Creators(), *type))
        creator->Destroy(location);
}

}  // namespace ai_location
