// CombatBehaviorThread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorThread_p2.cpp, src/game/ai/combat/CombatBehaviorThread.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatBehaviorController;
struct CombatBehaviorTreeNode;

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorThread;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_1408732f0;  // classhdr: method type
struct CombatBehaviorThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::CombatBehaviorStack stack;          // 00  CombatBehaviorStack
    clib::BSTSmallArray<0x100> stackFrames;   // 10  BSTSmallArray<BSTTuple<const CombatBehaviorTreeNode*, std::uint32_t>, 16>  // src: FO4_PDB (confidence: high) CombatBehaviorThread::StackFrameArray (same place and size, node and stack position pairs)
    uint32_t stackPos;                        // 120  std::uint32_t
    uint32_t pad124;                          // 124  std::uint32_t
    clib::CombatBehaviorStack__ObjectPtr currentContextPtr; // 128  CombatBehaviorStack::ObjectPtr
    CombatBehaviorTreeNode* currentNode;      // 138
    CombatBehaviorTreeNode* previousNode;     // 140
    int32_t status;                           // 148  REX::TEnumSet<Status, std::int32_t>
    int32_t state;                            // 14C  REX::TEnumSet<State, std::int32_t>
    int32_t flags;                            // 150  REX::TEnumSet<Flag, std::int32_t>
    uint32_t threadID;                        // 154  std::uint32_t
    CombatBehaviorController* controller;     // 158
    CombatBehaviorThread* parent;             // 160
    clib::BSTSmallArray<32> children;         // 168  BSTSmallArray<CombatBehaviorThread*, 4>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Suspend();                          // sub_1408731b0
    static SKD_METHOD unsigned int Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_1408734d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_140873750
    static SKD_METHOD void ValidateCombatTarget();      // sub_140875d90
    static SKD_METHOD void ProcessAscendCheck();        // sub_14088d270
    static SKD_METHOD void TryAscendFromTlsActor();     // sub_14088d680
    static SKD_METHOD void UpdateTimedAction();         // sub_14088d8b0
    static SKD_METHOD void UpdateCurrentTargetState();  // sub_1408a9470
    static SKD_METHOD void Update();                    // sub_1408d1150
    static SKD_METHOD void TryAscend();                 // sub_1408d13e0
    static SKD_METHOD __int64 CheckStateTimeout();      // sub_1408d3030
    static SKD_METHOD void Process();                   // sub_1408d7e70
    static SKD_METHOD void Save(BGSSaveGameBuffer* self, Struct_1408732f0* job /* src: GUESS (low) */); // sub_1408732f0
    SKD_METHOD void Destruct_140872c20();               // sub_140872c20
    SKD_METHOD bool CheckRelated(const void* other /* src: GUESS (high) */);       // sub_1408730d0
    SKD_METHOD void Abort();                            // sub_140873160
    SKD_METHOD void Unsuspend();                        // sub_140873220
    SKD_METHOD void SetAborted();                       // sub_140873530
    SKD_METHOD unsigned short* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408735a0
    static SKD_METHOD void TryExecuteCombatAnimation(); // sub_14055dfa0
    SKD_METHOD bool CheckParent(void* target__p);       // sub_1408730a0
    SKD_METHOD void Descend(char* b);                   // sub_140872ff0
};

static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, stack) == 0x00, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, stackFrames) == 0x10, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, stackPos) == 0x120, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, pad124) == 0x124, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, currentContextPtr) == 0x128, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, currentNode) == 0x138, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, previousNode) == 0x140, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, status) == 0x148, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, state) == 0x14C, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, flags) == 0x150, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, threadID) == 0x154, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, parent) == 0x160, "CombatBehaviorThread layout");
static_assert(offsetof(CombatBehaviorThread, children) == 0x168, "CombatBehaviorThread layout");
