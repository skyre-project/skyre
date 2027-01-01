// TailAnimationGraphManagerHolder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TailAnimationGraphManagerHolder.cpp, src/game/misc/TailAnimationGraphManagerHolder_p2.cpp;
// keep it in step with the class file.
// REAL BASES: WeaponAnimationGraphManagerHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at WeaponAnimationGraphManagerHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/WeaponAnimationGraphManagerHolder.h"

struct BSAnimationGraphManager;
struct TailAnimationGraphManagerHolder;

struct TailAnimationGraphManagerHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TailAnimationGraphManagerHolder* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(TailAnimationGraphManagerHolder* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(TailAnimationGraphManagerHolder* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(TailAnimationGraphManagerHolder* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(TailAnimationGraphManagerHolder* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(TailAnimationGraphManagerHolder* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(TailAnimationGraphManagerHolder* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(TailAnimationGraphManagerHolder* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(TailAnimationGraphManagerHolder* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(TailAnimationGraphManagerHolder* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(TailAnimationGraphManagerHolder* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(TailAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(TailAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(TailAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 013 */ void* SetManagerAsDependent;  // src: LE_MAP
    /* 014 */ void* DetachWeaponManagerImpl;  // src: LE_MAP
};
static_assert(sizeof(TailAnimationGraphManagerHolder_vtbl) == 0xA8, "TailAnimationGraphManagerHolder vtable");

struct TailAnimationGraphManagerHolder : public WeaponAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TailAnimationGraphManagerHolder();  // slot 000
    virtual long long SetManagerAsDependent(char* source /* src: GUESS (low) */) override; // slot 013  retail: sub_140557000
    virtual void DetachWeaponManagerImpl() override;    // slot 014  retail: sub_1405570b0

    // flat union member was: const TailAnimationGraphManagerHolder_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> dependentManagers;   // 18  BSTArray<void>  // src: GUESS (confidence: medium) (array passed when adding and removing dependent animation managers)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TailAnimationGraphManagerHolder* Construct(char* src);           // sub_140556e70
    __declspec(noinline) void SetManagerAsDependent(void* queryObj /* src: GUESS (low) */);     // sub_140557000
    __declspec(noinline) void DetachWeaponManagerImpl(void* queryRef /* src: GUESS (medium) */); // sub_1405570b0
    SKD_METHOD TailAnimationGraphManagerHolder* DeletingDtor(unsigned int flag /* src: GUESS (low) (bit 0 requests free) */);       // sub_140557240
    SKD_METHOD void Destruct();                         // sub_140556fa0
};

static_assert(sizeof(TailAnimationGraphManagerHolder) == 0x30, "TailAnimationGraphManagerHolder layout");
static_assert(offsetof(TailAnimationGraphManagerHolder, _refCount) == 0x08, "TailAnimationGraphManagerHolder layout");
static_assert(offsetof(TailAnimationGraphManagerHolder, pad0C) == 0x0C, "TailAnimationGraphManagerHolder layout");
static_assert(offsetof(TailAnimationGraphManagerHolder, animationGraphManager) == 0x10, "TailAnimationGraphManagerHolder layout");
static_assert(offsetof(TailAnimationGraphManagerHolder, dependentManagers) == 0x18, "TailAnimationGraphManagerHolder layout");
