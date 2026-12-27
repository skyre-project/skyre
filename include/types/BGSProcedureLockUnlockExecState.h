// BGSProcedureLockUnlockExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureLockUnlockExecState.cpp, src/shared/tesforms/BGSProcedureLockUnlockExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureLockUnlockExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureLockUnlockExecState_vtbl {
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
static_assert(sizeof(BGSProcedureLockUnlockExecState_vtbl) == 0x48, "BGSProcedureLockUnlockExecState vtable");

struct BGSProcedureLockUnlockExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureLockUnlockExecState();  // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140476f50
    virtual void vf6() override;                        // slot 006  retail: sub_1404772c0
    virtual void vf7() override;                        // slot 007  retail: sub_140477380
    virtual void vf8() override;                        // slot 008  retail: sub_1404774a0

    // flat union member was: const BGSProcedureLockUnlockExecState_vtbl* vtbl; // classhdr: vtable access

    void* location;                           // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t lock[1];                          // 10  std::uint8_t [0x1]  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t done;                             // 11  std::uint8_t  // src: FO4_PDB +0x11 (old: unk11)
    uint8_t warnBeforeLocking;                // 12  std::uint8_t  // src: FO4_PDB +0x12 (old: unk12)
    unsigned char _pad_13[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureLockUnlockExecState* Construct();           // sub_140476e90
    SKD_METHOD void** Destruct();                       // sub_140476ec0
    SKD_METHOD void RecycleChildren();                  // sub_140476f50
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1404772c0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140477380
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140477940
    SKD_METHOD void Process(void*** pkgData /* src: GUESS (low) */);       // sub_140476fd0
};

static_assert(sizeof(BGSProcedureLockUnlockExecState) == 0x18, "BGSProcedureLockUnlockExecState layout");
static_assert(offsetof(BGSProcedureLockUnlockExecState, location) == 0x08, "BGSProcedureLockUnlockExecState layout");
static_assert(offsetof(BGSProcedureLockUnlockExecState, lock) == 0x10, "BGSProcedureLockUnlockExecState layout");
static_assert(offsetof(BGSProcedureLockUnlockExecState, done) == 0x11, "BGSProcedureLockUnlockExecState layout");
static_assert(offsetof(BGSProcedureLockUnlockExecState, warnBeforeLocking) == 0x12, "BGSProcedureLockUnlockExecState layout");
