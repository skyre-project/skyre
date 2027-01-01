// SimpleAnimationGraphManagerHolder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SimpleAnimationGraphManagerHolder/SimpleAnimationGraphManagerHolder.cpp, src/game/misc/SimpleAnimationGraphManagerHolder/SimpleAnimationGraphManagerHolder_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationGraphManagerHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationGraphManagerHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationGraphManagerHolder.h"

struct BSAnimationGraphManager;
struct SimpleAnimationGraphManagerLoadingTask;
struct SimpleAnimationGraphManagerHolder;

struct BSFadeNode;  // classhdr: method type
struct SimpleAnimationGraphManagerHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SimpleAnimationGraphManagerHolder* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(SimpleAnimationGraphManagerHolder* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(SimpleAnimationGraphManagerHolder* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(SimpleAnimationGraphManagerHolder* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(SimpleAnimationGraphManagerHolder* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(SimpleAnimationGraphManagerHolder* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(SimpleAnimationGraphManagerHolder* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(SimpleAnimationGraphManagerHolder* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(SimpleAnimationGraphManagerHolder* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(SimpleAnimationGraphManagerHolder* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(SimpleAnimationGraphManagerHolder* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(SimpleAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(SimpleAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(SimpleAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 013 */ void* BackgroundTaskFinishedLoading;  // src: LE_MAP
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder_vtbl) == 0xA0, "SimpleAnimationGraphManagerHolder vtable");

struct SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SimpleAnimationGraphManagerHolder(); // slot 000
    virtual SKD_METHOD bool GetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) override; // slot 002  sub_140556610
    virtual SKD_METHOD bool SetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) override; // slot 003  sub_140556670
    virtual __declspec(noinline) bool ConstructAnimationGraph(void* out__p /* src: GUESS (high) */) override; // slot 005  sub_1405566c0
    virtual void BackgroundTaskFinishedLoading();       // slot 013  signature unknown

    // flat union member was: const SimpleAnimationGraphManagerHolder_vtbl* vtbl; // classhdr: vtable access

    BSAnimationGraphManager* animationGraphManager; // 08  BSTSmartPointer<BSAnimationGraphManager>
    SimpleAnimationGraphManagerLoadingTask* loadingTask; // 10  NiPointer<SimpleAnimationGraphManagerLoadingTask>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SimpleAnimationGraphManagerHolder* Construct();           // sub_140556200
    SKD_METHOD void Destruct();                         // sub_140556240
    __declspec(noinline) SimpleAnimationGraphManagerHolder* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1405567d0
    SKD_METHOD bool CreateBackgroundSimpleManager(void* unused /* src: GUESS (low) */, BSFadeNode* node /* src: GUESS (low) */, unsigned int priority /* src: GUESS (low) */); // sub_140556360
    SKD_METHOD void ClearAnimationLoadingTask();        // sub_140556500
    SKD_METHOD void WaitForLoadingTask();               // sub_140556560
    SKD_METHOD bool HasAnimationLoadingTask();          // sub_1405564d0
};

static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder layout");
static_assert(offsetof(SimpleAnimationGraphManagerHolder, animationGraphManager) == 0x08, "SimpleAnimationGraphManagerHolder layout");
static_assert(offsetof(SimpleAnimationGraphManagerHolder, loadingTask) == 0x10, "SimpleAnimationGraphManagerHolder layout");
