// BGSProcedureAcquireExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureAcquireExecState/BGSProcedureAcquireExecState.cpp, src/shared/tesforms/BGSProcedureAcquireExecState/BGSProcedureAcquireExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureAcquireExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureActivateExecState;
struct TESBoundObject;
struct BGSProcedureAcquireExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_14045e820_ctx;  // classhdr: method type
struct BGSPackageDataObjectList;  // classhdr: method type
struct BGSProcedureAcquireExecState_vtbl {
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
static_assert(sizeof(BGSProcedureAcquireExecState_vtbl) == 0x48, "BGSProcedureAcquireExecState vtable");

struct BGSProcedureAcquireExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureAcquireExecState();     // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14045e290
    virtual void vf2() override;                        // slot 002  retail: sub_14045e2b0
    virtual void vf6() override;                        // slot 006  retail: sub_14045e700
    virtual void vf7() override;                        // slot 007  retail: sub_14045e820
    virtual void vf8() override;                        // slot 008  retail: sub_14045e970

    // flat union member was: const BGSProcedureAcquireExecState_vtbl* vtbl; // classhdr: vtable access

    int32_t acquireCount;                     // 08  std::int32_t  // src: FO4_PDB +0x8 (old: unk08)
    uint32_t acquireRefHandle;                // 0C  std::uint32_t  // src: FO4_PDB +0xC (old: unk0C)
    int32_t acquireType;                      // 10  std::int32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    TESBoundObject* acquireObject;            // 18  (retail code: TESBoundObject)  // src: FO4_PDB +0x18 (old: unk18)
    BGSProcedureActivateExecState* activateExecState;  // 20  // src: FO4_PDB +0x20 (old: unk20)
    uint64_t targetWrapper;                   // 28  std::uint64_t  // src: FO4_PDB (confidence: high) BGSProcedureAcquireExecState::TargetWrapper (embedded package data wrapper passed as external target in InitLoadGame)
    uint64_t unk30;                           // 30  std::uint64_t
    int64_t targetWrapperNameAndFlags;        // 38  std::int64_t  // src: FO4_PDB (confidence: medium) BGSProcedureAcquireExecState::TargetWrapper.NameAndFlags (cleared in the constructor inside the embedded wrapper; same position)
    void* targetWrapperPointer;               // 40  // src: FO4_PDB (confidence: high) BGSProcedureAcquireExecState::TargetWrapper.Pointer (target whose type is set in InitLoadGame and SetTargetIfValid)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureAcquireExecState* Construct();           // sub_14045e110
    SKD_METHOD void RecycleChildren();                  // sub_14045e2b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */); // sub_14045e700
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, Opaque_14045e820_ctx* ctx /* src: GUESS (low) */); // sub_14045e820
    SKD_METHOD void InitLoadGame();                     // sub_14045e970
    SKD_METHOD BGSProcedureAcquireExecState* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14045ec90
    SKD_METHOD void** Destruct();                       // sub_14045e1f0
    SKD_METHOD unsigned char SetTargetIfValid(BGSPackageDataObjectList* targetList /* src: GUESS (medium) */, void** actorSlot /* src: GUESS (medium) */, unsigned char a4, unsigned char a5, unsigned char a6);   // sub_14045e340
};

static_assert(sizeof(BGSProcedureAcquireExecState) == 0x48, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, acquireCount) == 0x08, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, acquireRefHandle) == 0x0C, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, acquireType) == 0x10, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, acquireObject) == 0x18, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, activateExecState) == 0x20, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, targetWrapper) == 0x28, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, unk30) == 0x30, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, targetWrapperNameAndFlags) == 0x38, "BGSProcedureAcquireExecState layout");
static_assert(offsetof(BGSProcedureAcquireExecState, targetWrapperPointer) == 0x40, "BGSProcedureAcquireExecState layout");
