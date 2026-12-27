// InitTESThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InitTESThread.cpp;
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

struct InitTESThread;

struct InitTESThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InitTESThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(InitTESThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(InitTESThread_vtbl) == 0x18, "InitTESThread vtable");

struct InitTESThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InitTESThread();                    // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_14065ef90

    // flat union member was: const InitTESThread_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Shutdown();                    // sub_14065ef90
    SKD_METHOD InitTESThread* Destruct_140661d20(unsigned int flags /* src: GUESS (high) */); // sub_140661d20
    SKD_METHOD __int64 WaitFinished();                  // sub_14065efc0
};

static_assert(sizeof(InitTESThread) == 0x50, "InitTESThread layout");
static_assert(offsetof(InitTESThread, lock) == 0x08, "InitTESThread layout");
static_assert(offsetof(InitTESThread, thread) == 0x30, "InitTESThread layout");
static_assert(offsetof(InitTESThread, ownerThread) == 0x38, "InitTESThread layout");
static_assert(offsetof(InitTESThread, threadID) == 0x40, "InitTESThread layout");
static_assert(offsetof(InitTESThread, ownerThreadID) == 0x44, "InitTESThread layout");
static_assert(offsetof(InitTESThread, initialized) == 0x48, "InitTESThread layout");
static_assert(offsetof(InitTESThread, pad49) == 0x49, "InitTESThread layout");
static_assert(offsetof(InitTESThread, pad4A) == 0x4A, "InitTESThread layout");
static_assert(offsetof(InitTESThread, pad4C) == 0x4C, "InitTESThread layout");
