// BSModelDB::QueuedHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSModelDB__QueuedHandles.cpp;
// keep it in step with the class file.
// REAL BASES: BSQueuedResourceCollection (the family header of BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSQueuedResourceCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSQueuedResourceCollection.h"

struct QueuedFile;
struct BSModelDB__QueuedHandles;

struct BSModelDB__QueuedHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSModelDB__QueuedHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(BSModelDB__QueuedHandles* self);
    /* 002 */ void (*Finish)(BSModelDB__QueuedHandles* self);
    /* 003 */ void (*Cancel)(BSModelDB__QueuedHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSModelDB__QueuedHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSModelDB__QueuedHandles* self);
    /* 006 */ void (*PostProcess)(BSModelDB__QueuedHandles* self);
    /* 007 */ void (*GenerateKey)(BSModelDB__QueuedHandles* self);
    /* 008 */ void (*Requeue)(BSModelDB__QueuedHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BSModelDB__QueuedHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(BSModelDB__QueuedHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(BSModelDB__QueuedHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BSModelDB__QueuedHandles_vtbl) == 0x98, "BSModelDB__QueuedHandles vtable");

struct BSModelDB__QueuedHandles : public BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSModelDB__QueuedHandles();         // slot 000
    virtual SKD_METHOD void GenerateKey() override;     // slot 007  sub_140fc9d60
    virtual void OnErrorImpl() override;                // slot 012  retail: sub_140fc9dc0

    // flat union member was: const BSModelDB__QueuedHandles_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSModelDB__QueuedHandles* Destruct_1401527f0(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1401527f0
    SKD_METHOD void** Destruct_140fc9870();             // sub_140fc9870
    SKD_METHOD BSModelDB__QueuedHandles* sub_140152448(char deleteFlags /* src: GUESS (high) */); // sub_140152448
    SKD_METHOD void AddRequestList(void* arModelList__p, const char* apBasePath /* name src: FO4_PDB */, void* arArgs__p); // sub_140fc9cb0
};

static_assert(sizeof(BSModelDB__QueuedHandles) == 0x88, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, refCount) == 0x08, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, taskState) == 0x0C, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, taskKey) == 0x10, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, context) == 0x18, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, parent) == 0x20, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, children) == 0x28, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, additionalParents) == 0x30, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, state) == 0x40, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, next) == 0x48, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, busyCount) == 0x50, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, unk54) == 0x54, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, entryCapacity) == 0x58, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, entryData) == 0x60, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, unk70) == 0x70, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, artObject) == 0x78, "BSModelDB__QueuedHandles layout");
static_assert(offsetof(BSModelDB__QueuedHandles, entryCount) == 0x80, "BSModelDB__QueuedHandles layout");
