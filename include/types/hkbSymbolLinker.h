// hkbSymbolLinker -- the names of events, variables, attributes or character properties and the numbers that they have. Behaviours
// have numbers of their own; an hkbSymbolIdMap turns those into the numbers of the linker. Not in the exe's RTTI.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_hk.h"
#include "types/_nested.h"

struct hkbSymbolLinker {
    clib::hkArrayOf<clib::hkStringPtr> idToNameMap;  // 00  // src: FO4_PDB (hkbSymbolLinker::m_idToNameMap)
    void* localMemory;                        // 10  // src: GUESS (confidence: high) (the first memory of idToNameMap, from the stack of the thread; the destructor gives it back)
    int32_t localCapacity;                    // 18  // src: GUESS (confidence: high) (how many names fit into localMemory)
    unsigned char _pad_1C[0x4];
    clib::hkMapOf nameToIdMap;                // 20  // src: FO4_PDB (hkbSymbolLinker::m_nameToIdMap) (hkStringMap)
    unsigned char _pad_30[0x8];
};
static_assert(sizeof(hkbSymbolLinker) == 0x38, "hkbSymbolLinker layout");
static_assert(offsetof(hkbSymbolLinker, localMemory) == 0x10, "hkbSymbolLinker layout");
static_assert(offsetof(hkbSymbolLinker, nameToIdMap) == 0x20, "hkbSymbolLinker layout");
