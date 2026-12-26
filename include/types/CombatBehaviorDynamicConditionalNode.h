// CombatBehaviorDynamicConditionalNode -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorDynamicConditionalNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorTreeNodeObjectBase;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorDynamicConditionalNode {
    SKD_METHOD void* Construct_140870bf0(float a2);     // sub_140870bf0
    SKD_METHOD void Destruct_140870c20();               // sub_140870c20
    SKD_METHOD void* Enter();                           // sub_140870c60
    SKD_METHOD void Update();                           // sub_140870ce0
    SKD_METHOD void Abort();                            // sub_140870dd0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_140870e80
    static SKD_METHOD bool Validate(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (high) */); // sub_140870f50
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140870e40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* childThread;                       // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorDynamicConditionalNode::pChildThread)
    float timerStartTime;                    // 08  // src: GUESS (confidence: medium) (AI timer start, compared with the interval in Update)
    float checkInterval;                     // 0C  // src: GUESS (confidence: high) (the condition is tested again once this much time has passed)
};
static_assert(offsetof(CombatBehaviorDynamicConditionalNode, checkInterval) == 0xC, "CombatBehaviorDynamicConditionalNode layout");
