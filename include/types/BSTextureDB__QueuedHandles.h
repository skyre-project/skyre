// BSTextureDB::QueuedHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSTextureDB__QueuedHandles.cpp;
// keep it in step with the class file.
// REAL BASES: BSQueuedResourceCollection (the family header of BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSQueuedResourceCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSQueuedResourceCollection.h"

struct QueuedFile;
struct BSTextureDB__QueuedHandles;

struct BSTextureDB__QueuedHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTextureDB__QueuedHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(BSTextureDB__QueuedHandles* self);
    /* 002 */ void (*Finish)(BSTextureDB__QueuedHandles* self);
    /* 003 */ void (*Cancel)(BSTextureDB__QueuedHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSTextureDB__QueuedHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSTextureDB__QueuedHandles* self);
    /* 006 */ void (*PostProcess)(BSTextureDB__QueuedHandles* self);
    /* 007 */ void (*GenerateKey)(BSTextureDB__QueuedHandles* self);
    /* 008 */ void (*Requeue)(BSTextureDB__QueuedHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BSTextureDB__QueuedHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(BSTextureDB__QueuedHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(BSTextureDB__QueuedHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BSTextureDB__QueuedHandles_vtbl) == 0x98, "BSTextureDB__QueuedHandles vtable");

struct BSTextureDB__QueuedHandles : public BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTextureDB__QueuedHandles();       // slot 000
    virtual SKD_METHOD void GenerateKey() override;     // slot 007  sub_140fd6c30
    virtual void OnErrorImpl() override;                // slot 012  retail: sub_140fd6c80

    // flat union member was: const BSTextureDB__QueuedHandles_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSTextureDB__QueuedHandles* QueuedHandles(void* flag /* src: GUESS (low) passed through to base ctor */, QueuedFile* queuedFile /* src: GUESS (low) passed through to base ctor */); // sub_140fd6790
    SKD_METHOD void** QueuedHandles_140fd6800();        // sub_140fd6800
    SKD_METHOD BSTextureDB__QueuedHandles* Destruct_140fd78e0(unsigned int flags /* src: GUESS (medium) */); // sub_140fd78e0
    SKD_METHOD void AddRequest(unsigned int* key /* src: GUESS (medium) */, bool locked /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, int keyHigh /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140fd6850
    SKD_METHOD void AddRequest_140fd6990(const char* name /* src: GUESS (high) */, bool flag /* src: GUESS (low) */, char mode /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned char flagByte /* src: GUESS (low) */); // sub_140fd6990
    SKD_METHOD void AddRequest_140fd6a60(long long* keyPtr /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, int status /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140fd6a60
    SKD_METHOD BSTextureDB__QueuedHandles* sub_140fd75ec(char flags); // sub_140fd75ec
    __declspec(noinline) void AddEntry(unsigned long long* slot /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */, void* handleSrc /* src: GUESS (medium) */); // sub_140fd7a40
};

static_assert(sizeof(BSTextureDB__QueuedHandles) == 0x88, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, refCount) == 0x08, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, taskState) == 0x0C, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, taskKey) == 0x10, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, context) == 0x18, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, parent) == 0x20, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, children) == 0x28, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, additionalParents) == 0x30, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, state) == 0x40, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, next) == 0x48, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, busyCount) == 0x50, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, unk54) == 0x54, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, entryCapacity) == 0x58, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, entryData) == 0x60, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, unk70) == 0x70, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, artObject) == 0x78, "BSTextureDB__QueuedHandles layout");
static_assert(offsetof(BSTextureDB__QueuedHandles, entryCount) == 0x80, "BSTextureDB__QueuedHandles layout");
