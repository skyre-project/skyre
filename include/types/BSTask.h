// BSTask -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTask.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTask;

struct BSTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTask* self, unsigned int flags);
    /* 001 */ void (*Run)(BSTask* self);
    /* 002 */ void (*Finish)(BSTask* self);
    /* 003 */ void (*Cancel)(BSTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSTask* self, char* dest, uint32_t maxCount);
};
static_assert(sizeof(BSTask_vtbl) == 0x28, "BSTask vtable");

struct BSTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTask();                           // slot 000
    virtual void Run();                                 // slot 001
    virtual void Finish();                              // slot 002
    virtual void Cancel(uint32_t previousState, void* unk); // slot 003
    virtual SKD_METHOD char GetDescription(char* apDescription /* name src: FO4_PDB */, uint32_t aiSize /* name src: FO4_PDB */); // slot 004  sub_140fc26e0

    // flat union member was: const BSTask_vtbl* vtbl;                      // classhdr: vtable access

    int32_t refCount;                         // 08  volatile std::int32_t
    uint32_t taskState;                       // 0C  std::uint32_t  // src: GUESS (confidence: high) (task state 0..6, changed by compare-and-swap in the task managers)
    uint32_t priority;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (third byte picks the priority queue, set when requeued)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTask* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);           // sub_14019be50
    SKD_METHOD __int64 DecRefHandle();                  // sub_14019c490
    SKD_METHOD __int64 QueueMe_04250();                 // sub_140204250
    SKD_METHOD void Destruct_140fc26b0();               // sub_140fc26b0
};

static_assert(sizeof(BSTask) == 0x18, "BSTask layout");
static_assert(offsetof(BSTask, refCount) == 0x08, "BSTask layout");
static_assert(offsetof(BSTask, taskState) == 0x0C, "BSTask layout");
static_assert(offsetof(BSTask, priority) == 0x10, "BSTask layout");
