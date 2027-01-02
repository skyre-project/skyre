// BGSProcedureEscortExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureEscortExecState/BGSProcedureEscortExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureEscortExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct PathingRequest;
struct IAIWorldLocation;
struct BGSProcedureEscortExecState;

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureEscortExecState_vtbl {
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
static_assert(sizeof(BGSProcedureEscortExecState_vtbl) == 0x48, "BGSProcedureEscortExecState vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSProcedureEscortExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureEscortExecState();      // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404678e0
    virtual void vf2() override;                        // slot 002  retail: sub_140467290
    virtual void vf6() override;                        // slot 006  retail: sub_140467310
    virtual void vf7() override;                        // slot 007  retail: sub_140467540
    virtual void vf8() override;                        // slot 008  retail: sub_140467860

    // flat union member was: const BGSProcedureEscortExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* destination;            // 08  (run time: IAIWorldLocation)  // src: FO4_PDB +0x8 (old: unk08)
    clib::BSTArray<void> escortedActorsA;     // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    PathingRequest* pathRequest;              // 28  // src: FO4_PDB +0x28 (old: unk28)  // type src: FO4_PDB
    uint32_t startStopDelay;                  // 30  std::uint32_t  // src: FO4_PDB (confidence: high) BGSProcedureEscortExecState::fStartStopDelay (restarted from the escort start stop delay setting and saved after the path request)
    uint16_t unk34;                           // 34  std::uint16_t
    uint8_t waitingForEscortedActors;         // 36  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureEscortExecState::bWaitingForEscortedActors (holds the result of the should wait for escort target test)
    unsigned char _pad_37[0x1];
    uint64_t unk38;                           // 38  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void RecycleChildren();                  // sub_140467290
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140467540
    SKD_METHOD char InitLoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */);       // sub_140467860
    SKD_METHOD int CleanUp(void** owner /* src: GUESS (low) */);            // sub_1404678e0
    SKD_METHOD BGSProcedureEscortExecState* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140467d70
    SKD_METHOD void** Destruct();                       // sub_1404671b0
    SKD_METHOD void* Construct_140467130();             // sub_140467130
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_140467310
};

static_assert(sizeof(BGSProcedureEscortExecState) == 0x40, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, destination) == 0x08, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, escortedActorsA) == 0x10, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, pathRequest) == 0x28, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, startStopDelay) == 0x30, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, unk34) == 0x34, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, waitingForEscortedActors) == 0x36, "BGSProcedureEscortExecState layout");
static_assert(offsetof(BGSProcedureEscortExecState, unk38) == 0x38, "BGSProcedureEscortExecState layout");
