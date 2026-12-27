// BSTaskThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskThread.cpp, src/engine/bscore/BSTaskThread_p2.cpp;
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

struct BSTaskThread;

struct BSTaskThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTaskThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSTaskThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSTaskThread_vtbl) == 0x18, "BSTaskThread vtable");

struct BSTaskThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskThread();                     // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_1415a97c8
    virtual void Unk_02() override;                     // slot 002  retail: sub_14019e7c0

    // flat union member was: const BSTaskThread_vtbl* vtbl;                // classhdr: vtable access

    void* taskEventEventHandle;               // 50  // src: FO4_PDB (confidence: high) BSTaskThread::TaskEvent.hEvent (created by the same auto reset event call and closed in the destructor)
    void* semaphoreHandle;                    // 58  // src: GUESS (confidence: high) +0x58 (old: unk58)
    uint8_t exit;                             // 60  std::uint8_t  // src: FO4_PDB (confidence: high) BSTaskThread::bExit (cleared by the constructor and ends the thread loop when set)
    unsigned char _pad_61[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Signal();                            // sub_14019e7c0
    SKD_METHOD void Destruct();                         // sub_140fc2770
    SKD_METHOD BSTaskThread* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fc47b0
    SKD_METHOD BSTaskThread* Construct();               // sub_140fc2710
};

static_assert(sizeof(BSTaskThread) == 0x68, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, lock) == 0x08, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, thread) == 0x30, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, ownerThread) == 0x38, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, threadID) == 0x40, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, ownerThreadID) == 0x44, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, initialized) == 0x48, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, pad49) == 0x49, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, pad4A) == 0x4A, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, pad4C) == 0x4C, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, taskEventEventHandle) == 0x50, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, semaphoreHandle) == 0x58, "BSTaskThread layout");
static_assert(offsetof(BSTaskThread, exit) == 0x60, "BSTaskThread layout");
