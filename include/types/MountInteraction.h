// MountInteraction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MountInteraction/MountInteraction.cpp, src/game/actors/MountInteraction.cpp;
// keep it in step with the class file.
// REAL BASES: RefrInteraction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at RefrInteraction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/RefrInteraction.h"

struct MountInteraction;

struct TESObjectREFR;  // classhdr: method type
struct MountInteraction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MountInteraction* self, unsigned int flags);
    /* 001 */ void* QueuedSync;  // src: LE_MAP
    /* 002 */ void* GetTargetActorHandle;  // src: LE_MAP
    /* 003 */ void* QInteractMethod;  // src: LE_MAP
    /* 004 */ void* CanInteractionTeleport;  // src: LE_MAP
    /* 005 */ void* GetFurnMarkerIndex;  // src: LE_MAP
    /* 006 */ void* AssignInteractionImpl;  // src: LE_MAP
    /* 007 */ void* CanBeginInteractionImpl;  // src: FO4_PDB
    /* 008 */ void* SyncImpl;  // src: LE_MAP
    /* 009 */ void* DesyncImpl;  // src: LE_MAP
    /* 00A */ void* SaveGameImpl;  // src: FO4_PDB
    /* 00B */ void* LoadGameImpl;  // src: FO4_PDB
    /* 00C */ void* FinishLoadGameImpl;  // src: LE_MAP
    /* 00D */ void* QExpectedSitSleepState;  // src: LE_MAP
    /* 00E */ void* BeginInteractionImpl;  // src: LE_MAP
    /* 00F */ void* EndInteractionImpl;  // src: LE_MAP
    /* 010 */ void* CanBeginInteractionImpl_10;  // src: LE_MAP
};
static_assert(sizeof(MountInteraction_vtbl) == 0x88, "MountInteraction vtable");

struct MountInteraction : public RefrInteraction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MountInteraction();                 // slot 000
    virtual void QueuedSync() override;                 // slot 001  retail: sub_14073d300
    virtual void GetTargetActorHandle() override;       // slot 002  retail: sub_14073cac0
    virtual void QInteractMethod() override;            // slot 003  retail: sub_14073ca90
    virtual void CanInteractionTeleport() override;     // slot 004  retail: sub_14073caa0
    virtual void AssignInteractionImpl() override;      // slot 006  retail: sub_14073d270
    virtual void SyncImpl() override;                   // slot 008  retail: sub_14073cf80
    virtual void DesyncImpl() override;                 // slot 009  retail: sub_14073d090
    virtual void FinishLoadGameImpl() override;         // slot 00C  retail: sub_14073d430
    virtual void QExpectedSitSleepState() override;     // slot 00D  retail: sub_14073cab0
    virtual void BeginInteractionImpl() override;       // slot 00E  retail: sub_14073cb60
    virtual void EndInteractionImpl() override;         // slot 00F  retail: sub_14073cd00
    virtual void CanBeginInteractionImpl_10();          // slot 010  signature unknown

    // flat union member was: const MountInteraction_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<void> copyOnMountChannelA; // 20  BSTArray<void>  // src: FO4_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MountInteraction* Construct_14073c970(); // sub_14073c970
    SKD_METHOD MountInteraction* Construct_14073ca00(TESObjectREFR* baseArg1 /* src: GUESS (low) */, TESObjectREFR* baseArg2 /* src: GUESS (low) */); // sub_14073ca00
    SKD_METHOD unsigned int IsMountTargetValid();       // sub_14073cad0
    SKD_METHOD unsigned int BeginInteractionImpl(char* callbackObj /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_14073cb60
    SKD_METHOD unsigned int EndInteractionImpl(char* callback /* src: GUESS (low) */, char keepAnims /* src: GUESS (low) */); // sub_14073cd00
    SKD_METHOD unsigned ProcessMountRequest();          // sub_14073cf80
    SKD_METHOD unsigned int DesyncImpl(bool skipRefresh /* src: GUESS (medium) */, bool clearSynced /* src: GUESS (medium) */);         // sub_14073d090
    SKD_METHOD int AssignInteractionImpl(void** ctx /* src: GUESS (low) */); // sub_14073d270
    SKD_METHOD unsigned Process();                      // sub_14073d300
    SKD_METHOD char UpdateMountedWeaponAnimVars();      // sub_14073d430
    SKD_METHOD char BeginMountState();                  // sub_14073d930
    SKD_METHOD MountInteraction* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14073de00
};

static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction layout");
static_assert(offsetof(MountInteraction, _refCount) == 0x08, "MountInteraction layout");
static_assert(offsetof(MountInteraction, unk0C) == 0x0C, "MountInteraction layout");
static_assert(offsetof(MountInteraction, actor) == 0x10, "MountInteraction layout");
static_assert(offsetof(MountInteraction, targetRefr) == 0x14, "MountInteraction layout");
static_assert(offsetof(MountInteraction, synced) == 0x18, "MountInteraction layout");
static_assert(offsetof(MountInteraction, pad19) == 0x19, "MountInteraction layout");
static_assert(offsetof(MountInteraction, pad1A) == 0x1A, "MountInteraction layout");
static_assert(offsetof(MountInteraction, pad1C) == 0x1C, "MountInteraction layout");
static_assert(offsetof(MountInteraction, copyOnMountChannelA) == 0x20, "MountInteraction layout");
