// AttachDistant3DTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/AttachDistant3DTask.cpp;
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

struct TESObjectREFR;
struct BSFadeNode;
struct AttachDistant3DTask;

struct AttachDistant3DTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AttachDistant3DTask* self, unsigned int flags);
    /* 001 */ void (*Run)(AttachDistant3DTask* self);
    /* 002 */ void (*Finish)(AttachDistant3DTask* self);
    /* 003 */ void (*Cancel)(AttachDistant3DTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AttachDistant3DTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AttachDistant3DTask* self);
    /* 006 */ void (*PostProcess)(AttachDistant3DTask* self);
    /* 007 */ void (*GenerateKey)(AttachDistant3DTask* self);
    /* 008 */ void (*Requeue)(AttachDistant3DTask* self, uint32_t newPriority);
};
static_assert(sizeof(AttachDistant3DTask_vtbl) == 0x48, "AttachDistant3DTask vtable");

struct AttachDistant3DTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AttachDistant3DTask();              // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_14019e910
    virtual void Finish() override;                     // slot 002  retail: sub_14019ca20
    virtual void PostProcess() override;                // slot 006  retail: sub_140192e40

    // flat union member was: const AttachDistant3DTask_vtbl* vtbl;         // classhdr: vtable access

    TESObjectREFR* ref;                       // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    BSFadeNode* node;                         // 20  (retail code: BSFadeNode)  // src: FNV_XBOX_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void PostProcess_140192e40();            // sub_140192e40
    __declspec(noinline) AttachDistant3DTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14019bda0
};

static_assert(sizeof(AttachDistant3DTask) == 0x28, "AttachDistant3DTask layout");
static_assert(offsetof(AttachDistant3DTask, refCount) == 0x08, "AttachDistant3DTask layout");
static_assert(offsetof(AttachDistant3DTask, taskState) == 0x0C, "AttachDistant3DTask layout");
static_assert(offsetof(AttachDistant3DTask, priority) == 0x10, "AttachDistant3DTask layout");
static_assert(offsetof(AttachDistant3DTask, ref) == 0x18, "AttachDistant3DTask layout");
static_assert(offsetof(AttachDistant3DTask, node) == 0x20, "AttachDistant3DTask layout");
