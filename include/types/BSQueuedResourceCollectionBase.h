// BSQueuedResourceCollectionBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSQueuedResourceCollectionBase/BSQueuedResourceCollectionBase.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedFile at 00, BSResource__IEntryDB__PostFlushNotify at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedFile=0, BSResource__IEntryDB__PostFlushNotify=38
// inherit.py: was _pad_44 -> BSResource__IEntryDB__PostFlushNotify::_pad_C
// inherit.py: was __vftable_BSResource__IEntryDB__PostFlushNotify_ -> the vtable pointer of base BSResource__IEntryDB__PostFlushNotify at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedFile.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"

struct QueuedFile;
struct BSQueuedResourceCollectionBase;

struct BSQueuedResourceCollectionBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSQueuedResourceCollectionBase* self, unsigned int flags);
    /* 001 */ void (*Run)(BSQueuedResourceCollectionBase* self);
    /* 002 */ void (*Finish)(BSQueuedResourceCollectionBase* self);
    /* 003 */ void (*Cancel)(BSQueuedResourceCollectionBase* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSQueuedResourceCollectionBase* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSQueuedResourceCollectionBase* self);
    /* 006 */ void (*PostProcess)(BSQueuedResourceCollectionBase* self);
    /* 007 */ void (*GenerateKey)(BSQueuedResourceCollectionBase* self);
    /* 008 */ void (*Requeue)(BSQueuedResourceCollectionBase* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BSQueuedResourceCollectionBase* self);
    /* 00A */ void (*DoOnChildrenFinished)(BSQueuedResourceCollectionBase* self);
    /* 00B */ void (*DoOnTaskFinished)(BSQueuedResourceCollectionBase* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
};
static_assert(sizeof(BSQueuedResourceCollectionBase_vtbl) == 0x90, "BSQueuedResourceCollectionBase vtable");

struct BSQueuedResourceCollectionBase : public QueuedFile, public BSResource__IEntryDB__PostFlushNotify {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSQueuedResourceCollectionBase();   // slot 000
    virtual void Cancel(uint32_t previousState, void* unk) override; // slot 003  retail: sub_140fc83f0
    virtual SKD_METHOD char GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) override; // slot 004  sub_140fc8460
    virtual void DoOnQueueMe() override;                // slot 009  retail: sub_140fc8490
    virtual SKD_METHOD void DoOnChildrenFinished() override; // slot 00A  sub_140fc8500
    virtual void DoOnTaskFinished() override;           // slot 00B  retail: sub_140fc8640
    virtual void DoOnCanceled();                        // slot 00C  signature unknown
    virtual void DoOnCollectionFinished();              // slot 00D  signature unknown
    virtual void DoRequestHandles();                    // slot 00E  signature unknown
    virtual void DoRegisterPostFlush();                 // slot 00F  signature unknown
    virtual void DoClearHandles();                      // slot 010  signature unknown
    virtual void DoGetBusyHandleCount();                // slot 011  signature unknown

    // flat union member was: const BSQueuedResourceCollectionBase_vtbl* vtbl; // classhdr: vtable access

    int32_t busyCount;                        // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    uint16_t isTaskPending;                   // 54  std::uint16_t  // src: GUESS (confidence: low) (when set the task is removed from the task manager and it is cleared)
    unsigned char _pad_56[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSQueuedResourceCollectionBase* Construct_140fc8310(); // sub_140fc8310
    SKD_METHOD void* Construct_140fc8380(unsigned char prio /* src: GUESS (medium) */, QueuedFile* arg /* src: GUESS (medium) */); // sub_140fc8380
    SKD_METHOD void Cancel(int previousState /* src: GUESS (medium) */, void* unk /* src: GUESS (medium) */);           // sub_140fc83f0
    SKD_METHOD __int64 SubmitForProcessing();           // sub_140fc8490
    SKD_METHOD unsigned int TryBeginProcessing();       // sub_140fc8540
    SKD_METHOD long long SubmitPendingTask();           // sub_140fc8640
    SKD_METHOD BSQueuedResourceCollectionBase* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fc86a0
};

static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, refCount) == 0x08, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, taskState) == 0x0C, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, priority) == 0x10, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, context) == 0x18, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, parent) == 0x20, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, children) == 0x28, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, additionalParents) == 0x30, "BSQueuedResourceCollectionBase layout");
// inherit.py: base BSResource__IEntryDB__PostFlushNotify at 0x38 (was offsetof(BSQueuedResourceCollectionBase, __vftable_BSResource__IEntryDB__PostFlushNotify_); `inherit.py verify` checks it)
static_assert(offsetof(BSQueuedResourceCollectionBase, state) == 0x40, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, next) == 0x48, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, busyCount) == 0x50, "BSQueuedResourceCollectionBase layout");
static_assert(offsetof(BSQueuedResourceCollectionBase, isTaskPending) == 0x54, "BSQueuedResourceCollectionBase layout");
