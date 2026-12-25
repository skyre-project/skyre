// eaponAnimationGraphManagerHolder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct eaponAnimationGraphManagerHolder;

struct eaponAnimationGraphManagerHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(eaponAnimationGraphManagerHolder* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(eaponAnimationGraphManagerHolder* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(eaponAnimationGraphManagerHolder* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(eaponAnimationGraphManagerHolder* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(eaponAnimationGraphManagerHolder* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(eaponAnimationGraphManagerHolder* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(eaponAnimationGraphManagerHolder* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(eaponAnimationGraphManagerHolder* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(eaponAnimationGraphManagerHolder* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(eaponAnimationGraphManagerHolder* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(eaponAnimationGraphManagerHolder* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(eaponAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(eaponAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(eaponAnimationGraphManagerHolder* self, void* variableName, void* out);
};
static_assert(sizeof(eaponAnimationGraphManagerHolder_vtbl) == 0x98, "eaponAnimationGraphManagerHolder vtable");

struct eaponAnimationGraphManagerHolder {
    union {
    void* __vftable;                          // 00
    const eaponAnimationGraphManagerHolder_vtbl* vtbl;
    };
};

static_assert(sizeof(eaponAnimationGraphManagerHolder) == 0x8, "eaponAnimationGraphManagerHolder layout");
static_assert(offsetof(eaponAnimationGraphManagerHolder, __vftable) == 0x00, "eaponAnimationGraphManagerHolder layout");
