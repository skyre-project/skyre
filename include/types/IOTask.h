// IOTask -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IOTask.cpp;
// keep it in step with the class file.
// REAL BASES: BSTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTask.h"

struct IOTask;

struct IOTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IOTask* self, unsigned int flags);
    /* 001 */ void (*Run)(IOTask* self);
    /* 002 */ void (*Finish)(IOTask* self);
    /* 003 */ void (*Cancel)(IOTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(IOTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(IOTask* self);
    /* 006 */ void (*PostProcess)(IOTask* self);
    /* 007 */ void (*GenerateKey)(IOTask* self);
    /* 008 */ void (*Requeue)(IOTask* self, uint32_t newPriority);
};
static_assert(sizeof(IOTask_vtbl) == 0x48, "IOTask vtable");

struct IOTask : public BSTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IOTask();                           // slot 000
    virtual bool Process();                             // slot 005
    virtual void PostProcess();                         // slot 006
    virtual SKD_METHOD void GenerateKey();              // slot 007  sub_140fc6680
    virtual void Requeue(uint32_t newPriority);         // slot 008

    // flat union member was: const IOTask_vtbl* vtbl;                      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IOTask* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14019bf20
};

static_assert(sizeof(IOTask) == 0x18, "IOTask layout");
static_assert(offsetof(IOTask, refCount) == 0x08, "IOTask layout");
static_assert(offsetof(IOTask, taskState) == 0x0C, "IOTask layout");
static_assert(offsetof(IOTask, priority) == 0x10, "IOTask layout");
