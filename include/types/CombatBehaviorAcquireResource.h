// CombatBehaviorAcquireResource -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorAcquireResource.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorResource;
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorAcquireResource {
    __declspec(noinline) void* Construct_140871f40(void* target /* src: GUESS (low) */, int kind /* src: GUESS (low) */, int count /* src: GUESS (low) */); // sub_140871f40
    SKD_METHOD long long Destruct_140871fb0();          // sub_140871fb0
    SKD_METHOD void Enter();                            // sub_140872020
    SKD_METHOD int Update();                            // sub_1408720c0
    SKD_METHOD void Abort();                            // sub_140872310
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_140872420
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_140872390

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatBehaviorResource* resource;        // 00  // src: GUESS (confidence: low) (the name its methods used for it)  // type src: FO4_PDB
    int32_t priority;                        // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::uiPriority)
    int32_t flags;                           // 0C  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::Flags)
    void* childThread;                       // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::pChildThread)
};
static_assert(offsetof(CombatBehaviorAcquireResource, childThread) == 0x10, "CombatBehaviorAcquireResource layout");
