// ActorLockData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/ActorLockData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ActorLockData {
    __declspec(noinline) void Destruct() noexcept;                         // sub_140268280
    SKD_METHOD char* Construct_140268130(void* src__p); // sub_140268130
    SKD_METHOD long long* sub_1402682f0(void* src__p);  // sub_1402682f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t unk08;                           // 08
    int64_t unk10;                           // 10
    void* otherKeysA;                        // 18  // src: FO4_PDB (confidence: high) (ActorLockData::pOtherKeysA)
    uint8_t otherKeyCount;                   // 20  // src: GUESS (confidence: high) (number of elements copied into otherKeysA)
    char unk21;                              // 21
    char unk22;                              // 22
    char unk23;                              // 23
};
static_assert(offsetof(ActorLockData, unk23) == 0x23, "ActorLockData layout");
