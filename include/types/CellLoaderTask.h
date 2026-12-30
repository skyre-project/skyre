// CellLoaderTask -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/CellLoaderTask.cpp, src/engine/bsmain/CellLoaderTask_p2.cpp;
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

struct ExteriorCellLoader;
struct TESObjectCELL;
struct TESWorldSpace;
struct CellLoaderTask;

struct CellLoaderTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CellLoaderTask* self, unsigned int flags);
    /* 001 */ void (*Run)(CellLoaderTask* self);
    /* 002 */ void (*Finish)(CellLoaderTask* self);
    /* 003 */ void (*Cancel)(CellLoaderTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(CellLoaderTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(CellLoaderTask* self);
    /* 006 */ void (*PostProcess)(CellLoaderTask* self);
    /* 007 */ void (*GenerateKey)(CellLoaderTask* self);
    /* 008 */ void (*Requeue)(CellLoaderTask* self, uint32_t newPriority);
};
static_assert(sizeof(CellLoaderTask_vtbl) == 0x48, "CellLoaderTask vtable");

struct CellLoaderTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CellLoaderTask();                   // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_1402a12e0
    virtual void Finish() override;                     // slot 002  retail: sub_1402a1460
    virtual SKD_METHOD void Cancel(uint32_t previousState, void* unk) override; // slot 003  sub_1402a1580
    virtual SKD_METHOD char GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) override; // slot 004  sub_1402a15f0
    virtual void PostProcess() override;                // slot 006  retail: sub_1402a1500

    // flat union member was: const CellLoaderTask_vtbl* vtbl;              // classhdr: vtable access

    ExteriorCellLoader* loader;               // 18
    TESWorldSpace* world;                     // 20
    TESObjectCELL* cell;                      // 28
    int32_t x;                                // 30  std::int32_t
    int32_t y;                                // 34  std::int32_t
    uint32_t state;                           // 38  std::uint32_t
    uint8_t isQueuedByCell;                   // 3C  std::uint8_t  // src: GUESS (confidence: medium) (set when queued with a cell; Run, Cancel and PostProcess then use the cell, not x and y)
    uint8_t unk3D;                            // 3D  std::uint8_t
    unsigned char _pad_3E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Run_1402a12e0();               // sub_1402a12e0
    SKD_METHOD long long Finish_1402a1460();            // sub_1402a1460
    SKD_METHOD unsigned long long PostProcess_1402a1500(); // sub_1402a1500
    SKD_METHOD CellLoaderTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a2d20
};

static_assert(sizeof(CellLoaderTask) == 0x40, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, refCount) == 0x08, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, taskState) == 0x0C, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, priority) == 0x10, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, loader) == 0x18, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, world) == 0x20, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, cell) == 0x28, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, x) == 0x30, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, y) == 0x34, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, state) == 0x38, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, isQueuedByCell) == 0x3C, "CellLoaderTask layout");
static_assert(offsetof(CellLoaderTask, unk3D) == 0x3D, "CellLoaderTask layout");
