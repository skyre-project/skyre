// BSStepThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSStepThread.cpp;
// keep it in step with the class file.
// REAL BASES: BSThread at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSThread=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSThread.h"

struct BSStepThread;

struct BSStepThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSStepThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSStepThread* self);
    /* 002 */ void* Unk_02;
    /* 003 */ void* vf3;
};
static_assert(sizeof(BSStepThread_vtbl) == 0x20, "BSStepThread vtable");

struct BSStepThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStepThread();                     // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_140ceb270
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const BSStepThread_vtbl* vtbl;                // classhdr: vtable access

    void* suspendSema;                        // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    void* suspendedSema;                      // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    uint8_t suspend;                          // 60  std::uint8_t  // src: FNV_XBOX_PDB +0x60 (old: unk60)
    uint8_t exit;                             // 61  std::uint8_t  // src: FNV_XBOX_PDB +0x61 (old: unk61)
    unsigned char _pad_62[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140ceb220
    SKD_METHOD unsigned long ThreadMain();              // sub_140ceb270
    SKD_METHOD BSStepThread* DeletingDtor(unsigned flags /* src: GUESS (high) */);       // sub_140ceb5c0
};

static_assert(sizeof(BSStepThread) == 0x68, "BSStepThread layout");
static_assert(offsetof(BSStepThread, lock) == 0x08, "BSStepThread layout");
static_assert(offsetof(BSStepThread, thread) == 0x30, "BSStepThread layout");
static_assert(offsetof(BSStepThread, ownerThread) == 0x38, "BSStepThread layout");
static_assert(offsetof(BSStepThread, threadID) == 0x40, "BSStepThread layout");
static_assert(offsetof(BSStepThread, ownerThreadID) == 0x44, "BSStepThread layout");
static_assert(offsetof(BSStepThread, initialized) == 0x48, "BSStepThread layout");
static_assert(offsetof(BSStepThread, pad49) == 0x49, "BSStepThread layout");
static_assert(offsetof(BSStepThread, pad4A) == 0x4A, "BSStepThread layout");
static_assert(offsetof(BSStepThread, pad4C) == 0x4C, "BSStepThread layout");
static_assert(offsetof(BSStepThread, suspendSema) == 0x50, "BSStepThread layout");
static_assert(offsetof(BSStepThread, suspendedSema) == 0x58, "BSStepThread layout");
static_assert(offsetof(BSStepThread, suspend) == 0x60, "BSStepThread layout");
static_assert(offsetof(BSStepThread, exit) == 0x61, "BSStepThread layout");
