// BSVMLoadTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSVMLoadTask.cpp;
// keep it in step with the class file.
// REAL BASES: IOTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IOTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IOTask.h"

struct BSVMLoadTask;

struct BSVMLoadTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSVMLoadTask* self, unsigned int flags);
    /* 001 */ void (*Run)(BSVMLoadTask* self);
    /* 002 */ void (*Finish)(BSVMLoadTask* self);
    /* 003 */ void (*Cancel)(BSVMLoadTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSVMLoadTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSVMLoadTask* self);
    /* 006 */ void (*PostProcess)(BSVMLoadTask* self);
    /* 007 */ void (*GenerateKey)(BSVMLoadTask* self);
    /* 008 */ void (*Requeue)(BSVMLoadTask* self, uint32_t newPriority);
};
static_assert(sizeof(BSVMLoadTask_vtbl) == 0x48, "BSVMLoadTask vtable");

struct BSVMLoadTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSVMLoadTask();                     // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_1401e80c0
    virtual void Finish() override;                     // slot 002  retail: sub_1401e7ab0
    virtual SKD_METHOD char GetDescription(char* dest /* src: GUESS (low) */, unsigned int maxCount /* src: GUESS (low) */) override; // slot 004  sub_1401e7cb0
    virtual void PostProcess() override;                // slot 006  retail: sub_1401e7ce0

    // flat union member was: const BSVMLoadTask_vtbl* vtbl;                // classhdr: vtable access

    void* buffer;                             // 18  // src: FO4_PDB (confidence: medium) BSVMLoadTask::pBuffer (old: unk18)
    void* file;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    int32_t bufferSize;                       // 28  std::int32_t  // src: GUESS (confidence: medium) (set into the BSMemStorage that reads the task's buffer)
    unsigned char _pad_2C[0x4];
    void* objHandle;                          // 30  // src: FO4_PDB +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSVMLoadTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401e7780
    SKD_METHOD __int64 Finish_1401e7ab0();              // sub_1401e7ab0
    SKD_METHOD void FreeUnk18();                        // sub_1401e7ce0
    SKD_METHOD void Run_1401e80c0();                    // sub_1401e80c0
};

static_assert(sizeof(BSVMLoadTask) == 0x38, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, refCount) == 0x08, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, taskState) == 0x0C, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, priority) == 0x10, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, buffer) == 0x18, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, file) == 0x20, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, bufferSize) == 0x28, "BSVMLoadTask layout");
static_assert(offsetof(BSVMLoadTask, objHandle) == 0x30, "BSVMLoadTask layout");
