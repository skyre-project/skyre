// BSThread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSThread.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSThread;

struct BSThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSThread_vtbl) == 0x18, "BSThread vtable");

struct BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSThread();                         // slot 000
    virtual uint32_t ThreadProc();                      // slot 001
    virtual void Unk_02();                              // slot 002  signature unknown

    // flat union member was: const BSThread_vtbl* vtbl;                    // classhdr: vtable access

    unsigned char lock[0x28];                          // 08  REX::W32::CRITICAL_SECTION
    void* thread;                             // 30
    void* ownerThread;                        // 38
    uint32_t threadID;                        // 40  std::uint32_t
    uint32_t ownerThreadID;                   // 44  std::uint32_t
    bool initialized;                         // 48
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSThread* Construct();                   // sub_140ce3fa0
    SKD_METHOD void Destruct_140ce3fe0() noexcept;      // sub_140ce3fe0
    SKD_METHOD bool Initialize(int stackSize);          // sub_140ce40a0
    SKD_METHOD void Shutdown();                         // sub_140ce4190
    SKD_METHOD BSThread* DeletingDtor(unsigned flags);       // sub_140ce42a0
    SKD_METHOD unsigned CallThreadProc();               // sub_140ceb1a0
    SKD_METHOD unsigned long ThreadStart();             // sub_140ce4290
};

static_assert(sizeof(BSThread) == 0x50, "BSThread layout");
static_assert(offsetof(BSThread, lock) == 0x08, "BSThread layout");
static_assert(offsetof(BSThread, thread) == 0x30, "BSThread layout");
static_assert(offsetof(BSThread, ownerThread) == 0x38, "BSThread layout");
static_assert(offsetof(BSThread, threadID) == 0x40, "BSThread layout");
static_assert(offsetof(BSThread, ownerThreadID) == 0x44, "BSThread layout");
static_assert(offsetof(BSThread, initialized) == 0x48, "BSThread layout");
static_assert(offsetof(BSThread, pad49) == 0x49, "BSThread layout");
static_assert(offsetof(BSThread, pad4A) == 0x4A, "BSThread layout");
static_assert(offsetof(BSThread, pad4C) == 0x4C, "BSThread layout");
