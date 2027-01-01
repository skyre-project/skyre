// CombatBehaviorSequence -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorSequence.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorSequence {
    static __declspec(noinline) CombatBehaviorTreeNode* Create(); // sub_140878770
    __declspec(noinline) long long LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_14086f9e0
    SKD_METHOD void Push();                             // sub_14086f890
};
