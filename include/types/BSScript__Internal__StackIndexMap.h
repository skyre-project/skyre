// BSScript__Internal__StackIndexMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__StackIndexMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__StackIndexMap {
    __declspec(noinline) char* StackIndexMap(void* src__p);       // sub_1414dd270
    __declspec(noinline) void Destruct_1414dd480();               // sub_1414dd480

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* slots;                             // 00  // src: FO4_PDB (confidence: high) (BSScript::Internal::StackIndexMap::pkSlots)
    uint32_t capacity;                       // 08  // src: GUESS (confidence: high) (number of slots allocated; capacity minus one is the hash mask)
};
static_assert(offsetof(BSScript__Internal__StackIndexMap, capacity) == 0x8, "BSScript__Internal__StackIndexMap layout");
