// SkyrimScript::?A0x0b1d96e2::ScriptMessageBoxCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    uint32_t stackID;                         // 10  std::uint32_t  // src: EXE +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    BSScript__IVirtualMachine* vm;            // 18  // src: EXE +0x18 (old: unk18)  // type src: COMMONLIB

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void SetBoolVariable(char value /* src: GUESS (low) */) noexcept; // sub_140a1a4a0
    SKD_METHOD SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback* Destruct_140a1a600(char flags /* src: GUESS (high) */); // sub_140a1a600
};

static_assert(sizeof(SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback) == 0x20, "SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback layout");
static_assert(offsetof(SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback, _refCount) == 0x08, "SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback layout");
static_assert(offsetof(SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback, pad0C) == 0x0C, "SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback layout");
static_assert(offsetof(SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback, stackID) == 0x10, "SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback layout");
static_assert(offsetof(SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback, vm) == 0x18, "SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback layout");
