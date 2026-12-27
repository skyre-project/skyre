// LineNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LineNode.cpp;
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
struct NiAVObject;
struct SimpleAnimationGraphManagerLoadingTask;
struct StatsNode;
struct LineNode;

struct LineNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LineNode* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(LineNode* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(LineNode* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(LineNode* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(LineNode* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(LineNode* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(LineNode* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(LineNode* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(LineNode* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(LineNode* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(LineNode* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(LineNode* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(LineNode* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(LineNode* self, void* variableName, void* out);
    /* 013 */ void* BackgroundTaskFinishedLoading;  // src: LE_MAP
};
static_assert(sizeof(LineNode_vtbl) == 0xA0, "LineNode vtable");

struct LineNode : public SimpleAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LineNode();                         // slot 000
    virtual void ModifyInitialAnimationState() override; // slot 00C  retail: sub_140980460

    // flat union member was: const LineNode_vtbl* vtbl;                    // classhdr: vtable access

    unsigned char _pad_18[0x8];
    NiAVObject* unk20;                        // 20  (retail code: NiAVObject)
    StatsNode* statsNode;                     // 28  (retail code: StatsNode)  // src: GUESS (confidence: medium) (StatsNode tested to decide the Unlocked animation)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ProcessMatchedEntry();               // sub_140980460
    SKD_METHOD LineNode* DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */);       // sub_140983760
};

static_assert(sizeof(LineNode) == 0x38, "LineNode layout");
static_assert(offsetof(LineNode, animationGraphManager) == 0x08, "LineNode layout");
static_assert(offsetof(LineNode, loadingTask) == 0x10, "LineNode layout");
static_assert(offsetof(LineNode, unk20) == 0x20, "LineNode layout");
static_assert(offsetof(LineNode, statsNode) == 0x28, "LineNode layout");
static_assert(offsetof(LineNode, unk30) == 0x30, "LineNode layout");
