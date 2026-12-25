// StatsNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/StatsNode/StatsNode.cpp, src/game/misc/StatsNode/StatsNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: SimpleAnimationGraphManagerHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SimpleAnimationGraphManagerHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SimpleAnimationGraphManagerHolder.h"

struct BSAnimationGraphManager;
struct BSIntrusiveRefCounted;
struct NiNode;
struct SimpleAnimationGraphManagerLoadingTask;
struct StatsNode;

struct BSAnimationGraphEvent;  // classhdr: method type
struct StatsNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StatsNode* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(StatsNode* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(StatsNode* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(StatsNode* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(StatsNode* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(StatsNode* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(StatsNode* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(StatsNode* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(StatsNode* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(StatsNode* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(StatsNode* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(StatsNode* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(StatsNode* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(StatsNode* self, void* variableName, void* out);
    /* 013 */ void* BackgroundTaskFinishedLoading;  // src: LE_MAP
};
static_assert(sizeof(StatsNode_vtbl) == 0xA0, "StatsNode vtable");

struct StatsNode : public SimpleAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StatsNode();                        // slot 000
    virtual SKD_METHOD bool SetupAnimEventSinks(void* animGraphRef__p /* src: GUESS (high) */) override; // slot 008  sub_1409809f0
    virtual void ModifyInitialAnimationState() override; // slot 00C  retail: sub_140980950

    // flat union member was: const StatsNode_vtbl* vtbl;                   // classhdr: vtable access

    void* __vftable_BSTEventSink_;            // 18
    uint32_t _refCount;                       // 20  mutable volatile std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    clib::BSTArray<BSIntrusiveRefCounted*> unk28; // 28  BSTArray<BSTSmartPointer<BSIntrusiveRefCounted>>
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t actorValue;                      // 44  std::uint32_t  // src: GUESS (confidence: high) +0x44 (old: unk44)
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
    NiNode* unk50;                            // 50  (retail code: NiNode)
    void* unk58;                              // 58
    int8_t unk60;                             // 60  std::int8_t
    unsigned char _pad_61[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StatsNode* Construct(int unk44 /* src: GUESS (low) */, int flags40 /* src: GUESS (medium) */, int unk48 /* src: GUESS (low) */, char* ref50 /* src: GUESS (medium) */, char* ref58 /* src: GUESS (medium) */);           // sub_1409804a0
    SKD_METHOD void Unk_0C();                           // sub_140980950
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */); // sub_1409809b0
    SKD_METHOD StatsNode* DeletingDtor(char freeFlags /* src: GUESS (low) */);       // sub_140983870
    SKD_METHOD unsigned int GetPerkNodeStatus(unsigned int childIndex /* src: GUESS (medium) */); // sub_140983ba0
    SKD_METHOD void Destruct();                         // sub_140980610
    SKD_METHOD bool IsValidated();                      // sub_140980760
    SKD_METHOD void ClearLoadingTasks();                // sub_1409807d0
    SKD_METHOD __int64 ResetChildStats(float value /* src: GUESS (low) */); // sub_140980710
    SKD_METHOD void Update();                           // sub_140980820
};

static_assert(sizeof(StatsNode) == 0x68, "StatsNode layout");
static_assert(offsetof(StatsNode, animationGraphManager) == 0x08, "StatsNode layout");
static_assert(offsetof(StatsNode, loadingTask) == 0x10, "StatsNode layout");
static_assert(offsetof(StatsNode, __vftable_BSTEventSink_) == 0x18, "StatsNode layout");
static_assert(offsetof(StatsNode, _refCount) == 0x20, "StatsNode layout");
static_assert(offsetof(StatsNode, unk24) == 0x24, "StatsNode layout");
static_assert(offsetof(StatsNode, unk28) == 0x28, "StatsNode layout");
static_assert(offsetof(StatsNode, unk40) == 0x40, "StatsNode layout");
static_assert(offsetof(StatsNode, actorValue) == 0x44, "StatsNode layout");
static_assert(offsetof(StatsNode, unk48) == 0x48, "StatsNode layout");
static_assert(offsetof(StatsNode, unk50) == 0x50, "StatsNode layout");
static_assert(offsetof(StatsNode, unk58) == 0x58, "StatsNode layout");
static_assert(offsetof(StatsNode, unk60) == 0x60, "StatsNode layout");
