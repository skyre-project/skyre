// BSSystemMonitor::SocketThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSystemMonitor/BSSystemMonitor__SocketThread.cpp;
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

struct BSSystemMonitor__SocketThread;

struct BSSystemMonitor__SocketThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSystemMonitor__SocketThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSSystemMonitor__SocketThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSSystemMonitor__SocketThread_vtbl) == 0x18, "BSSystemMonitor__SocketThread vtable");

struct BSSystemMonitor__SocketThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemMonitor__SocketThread();    // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_141595840

    // flat union member was: const BSSystemMonitor__SocketThread_vtbl* vtbl; // classhdr: vtable access

    void* monitor;                            // 50  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Stop();                          // sub_141595840
    SKD_METHOD BSSystemMonitor__SocketThread* Destruct_1415967b0(unsigned int flag /* src: GUESS (medium) */); // sub_1415967b0
};

static_assert(sizeof(BSSystemMonitor__SocketThread) == 0x58, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, lock) == 0x08, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, thread) == 0x30, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, ownerThread) == 0x38, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, threadID) == 0x40, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, ownerThreadID) == 0x44, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, initialized) == 0x48, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, pad49) == 0x49, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, pad4A) == 0x4A, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, pad4C) == 0x4C, "BSSystemMonitor__SocketThread layout");
static_assert(offsetof(BSSystemMonitor__SocketThread, monitor) == 0x50, "BSSystemMonitor__SocketThread layout");
