// BSAudioManagerThread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSAudioManagerThread.cpp;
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

struct BSAudioManagerThread;

struct BSAudioManagerThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAudioManagerThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSAudioManagerThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSAudioManagerThread_vtbl) == 0x18, "BSAudioManagerThread vtable");

struct BSAudioManagerThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAudioManagerThread();             // slot 000
    virtual SKD_METHOD uint32_t ThreadProc() override;  // slot 001  sub_140cd1030

    // flat union member was: const BSAudioManagerThread_vtbl* vtbl;        // classhdr: vtable access

    void* semaphore1;                         // 50
    void* semaphore2;                         // 58
    bool exit;                                // 60  // src: FO4_PDB +0x60 (old: unk60)
    bool suspended;                           // 61  // src: FO4_PDB +0x61 (old: unk61)
    unsigned char pad62[2];                   // 62  std::byte [2]
    uint32_t sleepTime;                       // 64  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140cd2710();               // sub_140cd2710
    SKD_METHOD BSAudioManagerThread* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cd2b10
};

static_assert(sizeof(BSAudioManagerThread) == 0x68, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, lock) == 0x08, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, thread) == 0x30, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, ownerThread) == 0x38, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, threadID) == 0x40, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, ownerThreadID) == 0x44, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, initialized) == 0x48, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, pad49) == 0x49, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, pad4A) == 0x4A, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, pad4C) == 0x4C, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, semaphore1) == 0x50, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, semaphore2) == 0x58, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, exit) == 0x60, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, suspended) == 0x61, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, pad62) == 0x62, "BSAudioManagerThread layout");
static_assert(offsetof(BSAudioManagerThread, sleepTime) == 0x64, "BSAudioManagerThread layout");
