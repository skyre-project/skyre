// AddCellGrassTask -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/AddCellGrassTask.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedFile.h"

struct QueuedFile;
struct TESObjectCELL;
struct AddCellGrassTask;

struct AddCellGrassTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AddCellGrassTask* self, unsigned int flags);
    /* 001 */ void (*Run)(AddCellGrassTask* self);
    /* 002 */ void (*Finish)(AddCellGrassTask* self);
    /* 003 */ void (*Cancel)(AddCellGrassTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AddCellGrassTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AddCellGrassTask* self);
    /* 006 */ void (*PostProcess)(AddCellGrassTask* self);
    /* 007 */ void (*GenerateKey)(AddCellGrassTask* self);
    /* 008 */ void (*Requeue)(AddCellGrassTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(AddCellGrassTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(AddCellGrassTask* self);
    /* 00B */ void (*DoOnTaskFinished)(AddCellGrassTask* self);
};
static_assert(sizeof(AddCellGrassTask_vtbl) == 0x60, "AddCellGrassTask vtable");

struct AddCellGrassTask : public QueuedFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AddCellGrassTask();                 // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_14019ef40
    virtual void Finish() override;                     // slot 002  retail: sub_1401b4b40
    virtual void PostProcess() override;                // slot 006  retail: sub_1401b52f0

    // flat union member was: const AddCellGrassTask_vtbl* vtbl;            // classhdr: vtable access

    TESObjectCELL* cell;                      // 38
    int32_t x;                                // 40  std::int32_t
    int32_t y;                                // 44  std::int32_t
    bool cancel;                              // 48
    uint8_t pad49[7];                         // 49  std::uint8_t [7]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CreateGrassLoadTaskForCell();       // sub_14019edb0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401b4530
};

static_assert(sizeof(AddCellGrassTask) == 0x50, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, refCount) == 0x08, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, taskState) == 0x0C, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, priority) == 0x10, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, context) == 0x18, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, parent) == 0x20, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, children) == 0x28, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, additionalParents) == 0x30, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, cell) == 0x38, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, x) == 0x40, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, y) == 0x44, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, cancel) == 0x48, "AddCellGrassTask layout");
static_assert(offsetof(AddCellGrassTask, pad49) == 0x49, "AddCellGrassTask layout");
