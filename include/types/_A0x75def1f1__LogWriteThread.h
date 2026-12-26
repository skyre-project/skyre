// ?A0x75def1f1::LogWriteThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSThread at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<`anonymous namespace'::LogWriteThread>) at 50 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSThread=0, BSTSingletonImplicit=50
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSThread.h"
#include "types/BSTSingletonImplicit.h"

struct _A0x75def1f1__LogWriteThread;

struct _A0x75def1f1__LogWriteThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x75def1f1__LogWriteThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(_A0x75def1f1__LogWriteThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(_A0x75def1f1__LogWriteThread_vtbl) == 0x18, "_A0x75def1f1__LogWriteThread vtable");

struct _A0x75def1f1__LogWriteThread : public BSThread, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x75def1f1__LogWriteThread();     // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_140ffa730

    // flat union member was: const _A0x75def1f1__LogWriteThread_vtbl* vtbl; // classhdr: vtable access

    uint8_t isRunning;                        // 50  std::uint8_t  // src: GUESS (confidence: medium) (the thread keeps looping while it is set)
    uint8_t unk51;                            // 51  std::uint8_t
    unsigned char _pad_52[0x2];
    uint32_t logBuffersLock;                  // 54  std::uint32_t  // src: GUESS (confidence: high) (lock held while the log buffers are flushed)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    void* logBuffers;                         // 60  // src: GUESS (confidence: high) (array of ScriptLogRingBuffer pointers ThreadProc flushes to file)
    unsigned char _pad_68[0x8];
    uint32_t logBufferCount;                  // 70  std::uint32_t  // src: GUESS (confidence: high) (loop bound of the flush over the log buffer array)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(_A0x75def1f1__LogWriteThread) == 0x78, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, lock) == 0x08, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, thread) == 0x30, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, ownerThread) == 0x38, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, threadID) == 0x40, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, ownerThreadID) == 0x44, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, initialized) == 0x48, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, pad49) == 0x49, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, pad4A) == 0x4A, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, pad4C) == 0x4C, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, isRunning) == 0x50, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, unk51) == 0x51, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, logBuffersLock) == 0x54, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, unk58) == 0x58, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, logBuffers) == 0x60, "_A0x75def1f1__LogWriteThread layout");
static_assert(offsetof(_A0x75def1f1__LogWriteThread, logBufferCount) == 0x70, "_A0x75def1f1__LogWriteThread layout");
