// CheckWithinMultiBoundTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/CheckWithinMultiBoundTask.cpp;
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

struct NiAVObject;
struct CheckWithinMultiBoundTask;

struct CheckWithinMultiBoundTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CheckWithinMultiBoundTask* self, unsigned int flags);
    /* 001 */ void (*Run)(CheckWithinMultiBoundTask* self);
    /* 002 */ void (*Finish)(CheckWithinMultiBoundTask* self);
    /* 003 */ void (*Cancel)(CheckWithinMultiBoundTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(CheckWithinMultiBoundTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(CheckWithinMultiBoundTask* self);
    /* 006 */ void (*PostProcess)(CheckWithinMultiBoundTask* self);
    /* 007 */ void (*GenerateKey)(CheckWithinMultiBoundTask* self);
    /* 008 */ void (*Requeue)(CheckWithinMultiBoundTask* self, uint32_t newPriority);
};
static_assert(sizeof(CheckWithinMultiBoundTask_vtbl) == 0x48, "CheckWithinMultiBoundTask vtable");

struct CheckWithinMultiBoundTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CheckWithinMultiBoundTask();        // slot 000
    virtual SKD_METHOD void Run() override;             // slot 001  sub_1402f6900
    virtual void Finish() override;                     // slot 002  retail: sub_1402f69f0
    virtual SKD_METHOD void PostProcess() override;     // slot 006  sub_1402f6b40

    // flat union member was: const CheckWithinMultiBoundTask_vtbl* vtbl;   // classhdr: vtable access

    uint32_t refHandle;                       // 18  std::uint32_t  // src: GUESS (confidence: high) (handle resolved to the reference tested in Run and PostProcess)
    unsigned char _pad_1C[0x4];
    NiAVObject* sp3D;                         // 20  (retail code: NiAVObject)  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    void* bound;                              // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    int8_t within;                            // 30  std::int8_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    unsigned char _pad_31[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CheckWithinMultiBoundTask* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1402d3830
    SKD_METHOD long long Finish_1402f69f0();            // sub_1402f69f0
    static SKD_METHOD void DoAttachments();             // sub_1402f6d40
};

static_assert(sizeof(CheckWithinMultiBoundTask) == 0x38, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, refCount) == 0x08, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, taskState) == 0x0C, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, priority) == 0x10, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, refHandle) == 0x18, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, sp3D) == 0x20, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, bound) == 0x28, "CheckWithinMultiBoundTask layout");
static_assert(offsetof(CheckWithinMultiBoundTask, within) == 0x30, "CheckWithinMultiBoundTask layout");
