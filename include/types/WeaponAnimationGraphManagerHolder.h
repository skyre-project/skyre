// WeaponAnimationGraphManagerHolder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponAnimationGraphManagerHolder.cpp, src/game/misc/WeaponAnimationGraphManagerHolder_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationGraphManagerHolder at 00, BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationGraphManagerHolder=0, BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSAnimationGraphManager;
struct WeaponAnimationGraphManagerHolder;

struct Opaque_140556b50_arg;  // classhdr: method type
struct IAnimationGraphManagerHolder;  // classhdr: method type
struct WeaponAnimationGraphManagerHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(WeaponAnimationGraphManagerHolder* self, unsigned int flags);
    /* 001 */ bool (*NotifyAnimationGraph)(WeaponAnimationGraphManagerHolder* self, void* eventName);
    /* 002 */ bool (*GetAnimationGraphManagerImpl)(WeaponAnimationGraphManagerHolder* self, void* out);
    /* 003 */ bool (*SetAnimationGraphManagerImpl)(WeaponAnimationGraphManagerHolder* self, void* in);
    /* 004 */ bool (*PopulateGraphNodesToTarget)(WeaponAnimationGraphManagerHolder* self, void* nodes);
    /* 005 */ bool (*ConstructAnimationGraph)(WeaponAnimationGraphManagerHolder* self, void* out);
    /* 006 */ void* LoadGraphAnimationsOnInit;  // src: LE_MAP
    /* 007 */ void* InitializeAnimationGraphVariables;  // src: LE_MAP
    /* 008 */ bool (*SetupAnimEventSinks)(WeaponAnimationGraphManagerHolder* self, void* animGraph);
    /* 009 */ void* DoFailedToLoadGraph;  // src: LE_MAP
    /* 00A */ bool (*CreateAnimationChannels)(WeaponAnimationGraphManagerHolder* self, void* animGraphChannels);
    /* 00B */ void (*PostCreateAnimationGraphManager)(WeaponAnimationGraphManagerHolder* self, void* animGraphMgr);
    /* 00C */ void* ModifyInitialAnimationState;  // src: LE_MAP
    /* 00D */ void (*PostChangeAnimationManager)(WeaponAnimationGraphManagerHolder* self, void* arg1, void* arg2);
    /* 00E */ void* ShouldUpdateAnimation;  // src: LE_MAP
    /* 00F */ uint32_t (*GetGraphVariableCacheSize)(WeaponAnimationGraphManagerHolder* self);
    /* 010 */ bool (*GetGraphVariableImpl1)(WeaponAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 011 */ bool (*GetGraphVariableImpl2)(WeaponAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 012 */ bool (*GetGraphVariableImpl3)(WeaponAnimationGraphManagerHolder* self, void* variableName, void* out);
    /* 013 */ void* SetManagerAsDependent;  // src: LE_MAP
    /* 014 */ void* DetachWeaponManagerImpl;  // src: LE_MAP
};
static_assert(sizeof(WeaponAnimationGraphManagerHolder_vtbl) == 0xA8, "WeaponAnimationGraphManagerHolder vtable");

struct WeaponAnimationGraphManagerHolder : public IAnimationGraphManagerHolder, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponAnimationGraphManagerHolder(); // slot 000
    virtual bool GetAnimationGraphManagerImpl(void* out) override; // slot 002  retail: sub_140556bc0
    virtual SKD_METHOD bool SetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) override; // slot 003  sub_140556c20
    virtual __declspec(noinline) bool ConstructAnimationGraph(void* out__p /* src: GUESS (high) */) override; // slot 005  sub_140556c70
    virtual SKD_METHOD long long SetManagerAsDependent(char* source /* src: GUESS (low) */); // slot 013  sub_140556d20
    virtual void DetachWeaponManagerImpl();             // slot 014  signature unknown

    // flat union member was: const WeaponAnimationGraphManagerHolder_vtbl* vtbl; // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t
    BSAnimationGraphManager* animationGraphManager; // 10  BSTSmartPointer<BSAnimationGraphManager>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD WeaponAnimationGraphManagerHolder* Construct();           // sub_140556ad0
    SKD_METHOD void Destruct();                         // sub_140556b00
    SKD_METHOD bool CreateWeaponManager(void* candidate /* src: GUESS (medium) */, Opaque_140556b50_arg* arg /* src: GUESS (low) */); // sub_140556b50
    SKD_METHOD WeaponAnimationGraphManagerHolder* DeletingDtor(unsigned int flags);       // sub_1405572c0
    SKD_METHOD void DetachWeaponManagerImpl(IAnimationGraphManagerHolder* source /* src: GUESS (low) */); // sub_140556dd0
    SKD_METHOD bool GetAnimationGraphManagerImpl_140556bc0(BSAnimationGraphManager** a_out /* src: COMMONLIB (vtable slot 0x2 parameter a_out) */); // sub_140556bc0
};

static_assert(sizeof(WeaponAnimationGraphManagerHolder) == 0x18, "WeaponAnimationGraphManagerHolder layout");
static_assert(offsetof(WeaponAnimationGraphManagerHolder, _refCount) == 0x08, "WeaponAnimationGraphManagerHolder layout");
static_assert(offsetof(WeaponAnimationGraphManagerHolder, pad0C) == 0x0C, "WeaponAnimationGraphManagerHolder layout");
static_assert(offsetof(WeaponAnimationGraphManagerHolder, animationGraphManager) == 0x10, "WeaponAnimationGraphManagerHolder layout");
