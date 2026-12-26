// ImageCreationThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ImageCreationThread.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskThread at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskThread=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskThread.h"

struct ImageCreationThread;

struct ImageCreationThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageCreationThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(ImageCreationThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(ImageCreationThread_vtbl) == 0x18, "ImageCreationThread vtable");

struct ImageCreationThread : public BSTaskThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageCreationThread();              // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_14059f130

    // flat union member was: const ImageCreationThread_vtbl* vtbl;         // classhdr: vtable access

    uint8_t pendingTaskQueue[52];             // 68  std::uint8_t [0x34]  // src: GUESS (confidence: medium) (queue the thread pops tasks from before converting and uploading them)
    uint8_t pendingTaskLock[12];              // 9C  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (spin lock taken while the thread pops its next task)
    uint8_t createTaskQueue[52];              // A8  std::uint8_t [0x34]  // src: GUESS (confidence: medium) (synchronized queue of create tasks, popped by ProcessNextCreateTask)
    uint8_t unkDC[12];                        // DC  std::uint8_t [0xC]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageCreationThread* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14059dee0
    SKD_METHOD unsigned int Run();                      // sub_14059f130
};

static_assert(sizeof(ImageCreationThread) == 0xE8, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, lock) == 0x08, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, thread) == 0x30, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, ownerThread) == 0x38, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, threadID) == 0x40, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, ownerThreadID) == 0x44, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, initialized) == 0x48, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, pad49) == 0x49, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, pad4A) == 0x4A, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, pad4C) == 0x4C, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, eventHandle) == 0x50, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, semaphoreHandle) == 0x58, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, isStopRequested) == 0x60, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, pendingTaskQueue) == 0x68, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, pendingTaskLock) == 0x9C, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, createTaskQueue) == 0xA8, "ImageCreationThread layout");
static_assert(offsetof(ImageCreationThread, unkDC) == 0xDC, "ImageCreationThread layout");
