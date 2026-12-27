// BGSTypedItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTypedItem/BGSTypedItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTypedItem;

struct BGSTypedItem_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSTypedItem_vtbl) == 0x48, "BGSTypedItem vtable");

struct BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSTypedItem();                     // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const BGSTypedItem_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */); // sub_140449630
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140449660
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */); // sub_140449690
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404580b0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404580e0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureEatExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140458110
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458140
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458170
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404581a0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1404581d0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458200
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */); // sub_140458230
    __declspec(noinline) BGSTypedItem* DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140458270
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (medium) */); // sub_1404582d0
    __declspec(noinline) BGSTypedItem* DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept; // sub_140458310
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int flags /* src: GUESS (medium) */); // sub_140458370
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404583b0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404583e0
    __declspec(noinline) BGSTypedItem* DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140458420
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458480
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureAcquireExecState(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14045ebf0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (high) */); // sub_140461850
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140464370
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureEscortExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140467cd0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (high) */); // sub_14046d0f0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (low) */); // sub_14046e6e0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (high) */); // sub_140472430
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140475ac0
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140477870
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags); // sub_140479000
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedurePatrolExecState(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14047c910
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags /* src: GUESS (medium) (bit 0 = free flag) */); // sub_140482b20
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140485260
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140487b40
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140489f40
    SKD_METHOD BGSTypedItem* Destruct_14048cf10(char flags /* src: GUESS (low) */); // sub_14048cf10
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int deleteFlag /* src: GUESS (high) */); // sub_14048eb90
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flags); // sub_140490f80
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140494190
    SKD_METHOD BGSTypedItem* DeletingDtor_BGSProcedureWanderExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140496110
};

static_assert(sizeof(BGSTypedItem) == 0x8, "BGSTypedItem layout");
