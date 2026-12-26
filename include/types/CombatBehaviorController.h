// CombatBehaviorController -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorController.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatController;  // classhdr: method type
struct CombatBehaviorTreeRootNode;  // classhdr: method type
struct CombatBehaviorTreeNodeData;  // classhdr: method type
struct CombatBehaviorResource;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14055d960;  // classhdr: method type
struct Character;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_140872dd0;  // classhdr: method type
struct CombatBehaviorController {
    SKD_METHOD void* Construct_14086d930(CombatController* owner /* src: GUESS (medium) */); // sub_14086d930
    SKD_METHOD void Destruct_14086da20();               // sub_14086da20
    SKD_METHOD void Start(CombatBehaviorTreeRootNode* arg); // sub_14086dac0
    SKD_METHOD long long Update();                      // sub_14086db90
    SKD_METHOD void Abort();                            // sub_14086de50
    SKD_METHOD void AddThread(char* apThread /* name src: FO4_PDB */); // sub_14086def0
    SKD_METHOD void AddThreads(void* nodeList__p);      // sub_14086e000
    SKD_METHOD void QueueThread(long long item /* src: GUESS (medium) */); // sub_14086e1c0
    SKD_METHOD void* RemoveThread(CombatBehaviorTreeNodeData* target /* src: GUESS (medium) */); // sub_14086e2a0
    SKD_METHOD void* GetThread(uint32_t key);           // sub_14086e340
    SKD_METHOD CombatBehaviorResource* GetResource(unsigned long long* key /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (low) */); // sub_14086e370
    SKD_METHOD __int64 AddResource(CombatBehaviorResource* resource /* src: GUESS (high) */); // sub_14086e480
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14086e7a0
    static SKD_METHOD void* GetCurrentCombatState();    // sub_14086eb40
    static SKD_METHOD void* GetCurrentCombatInventory(); // sub_14086eb80
    static SKD_METHOD void* GetCurrentCombatGroup();    // sub_14086ebc0
    static SKD_METHOD Struct_14055d960* GetCurrentCombatController(); // sub_14086ec00
    static SKD_METHOD Character* GetCurrentAttacker();  // sub_14086ec30
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_14086e5d0
    SKD_METHOD void UpdateThread(Struct_140872dd0* obj /* src: GUESS (high) */); // sub_14086dd40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t defaultThread;                   // 00  // src: FO4_PDB (confidence: high) CombatBehaviorController::pDefaultThread (thread built on demand and saved after the next thread ID)
    unsigned char threadArray[0x18];         // 08  // src: FO4_PDB (confidence: high) CombatBehaviorController::ThreadArray (first array set up in the constructor with 32 reserved slots)
    void* combatController;                  // 20  // src: FO4_PDB (confidence: medium) (CombatBehaviorController::pCombatController)
    unsigned char _pad_28[0x8];
    unsigned char resources[0x4];            // 30  // src: GUESS (confidence: high) (AddResource inserts each resource here under its resourceID)
    unsigned char unk34[0x8];                // 34
    uint32_t unk3C;                          // 3C
    void* unk40;                             // 40
    unsigned char _pad_48[0x8];
    int64_t unk50;                           // 50
    unsigned char queuedThreads[0x18];       // 58  // src: GUESS (confidence: high) (QueueThread moves a thread to the end of this array; Update drains it)
    uint32_t nextThreadID;                   // 70  // src: FO4_PDB (confidence: high) CombatBehaviorController::uiNextThreadID (zeroed last in the constructor and saved first)
};
static_assert(offsetof(CombatBehaviorController, nextThreadID) == 0x70, "CombatBehaviorController layout");
