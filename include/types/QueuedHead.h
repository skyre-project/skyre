// QueuedHead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedHead.cpp;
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

struct BSFaceGenNiNode;
struct QueuedFile;
struct QueuedHead;

struct QueuedReference;  // classhdr: method type
struct QueuedHead_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedHead* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedHead* self);
    /* 002 */ void (*Finish)(QueuedHead* self);
    /* 003 */ void (*Cancel)(QueuedHead* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedHead* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedHead* self);
    /* 006 */ void (*PostProcess)(QueuedHead* self);
    /* 007 */ void (*GenerateKey)(QueuedHead* self);
    /* 008 */ void (*Requeue)(QueuedHead* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedHead* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedHead* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedHead* self);
};
static_assert(sizeof(QueuedHead_vtbl) == 0x60, "QueuedHead vtable");

struct TESObjectREFR;  // classhdr: method type
struct QueuedHead : public QueuedFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedHead();                       // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_140197ef0
    virtual SKD_METHOD char GetDescription(char* dest /* src: GUESS (high) */, unsigned maxCount /* src: GUESS (high) */) override; // slot 004  sub_140197fb0
    virtual void DoOnQueueMe() override;                // slot 009  retail: sub_140198150
    virtual SKD_METHOD void DoOnChildrenFinished() override; // slot 00A  sub_140198250

    // flat union member was: const QueuedHead_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t refHandle;                       // 38  std::uint32_t  // src: GUESS (confidence: high) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    BSFaceGenNiNode* faceGenNiNode;           // 40  (run time: BSFaceGenNiNode)  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    void* faceGenGeomEntry;                   // 48  // src: GUESS (confidence: medium) (third argument of head init, where another caller passes the geometry entry)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedHead* Construct(unsigned int* srcValue /* src: GUESS (low) */, unsigned int prio /* src: GUESS (medium) */, QueuedReference* arg /* src: GUESS (low) */);           // sub_140197ea0
    SKD_METHOD unsigned Run_140197ef0();                // sub_140197ef0
    SKD_METHOD int QueueMe();                           // sub_140198150
    __declspec(noinline) QueuedHead* DeletingDtor(unsigned int flags);       // sub_14019c060
    SKD_METHOD void Attach(TESObjectREFR* src /* src: GUESS (medium) */); // sub_140198080
};

static_assert(sizeof(QueuedHead) == 0x50, "QueuedHead layout");
static_assert(offsetof(QueuedHead, refCount) == 0x08, "QueuedHead layout");
static_assert(offsetof(QueuedHead, taskState) == 0x0C, "QueuedHead layout");
static_assert(offsetof(QueuedHead, priority) == 0x10, "QueuedHead layout");
static_assert(offsetof(QueuedHead, context) == 0x18, "QueuedHead layout");
static_assert(offsetof(QueuedHead, parent) == 0x20, "QueuedHead layout");
static_assert(offsetof(QueuedHead, children) == 0x28, "QueuedHead layout");
static_assert(offsetof(QueuedHead, additionalParents) == 0x30, "QueuedHead layout");
static_assert(offsetof(QueuedHead, refHandle) == 0x38, "QueuedHead layout");
static_assert(offsetof(QueuedHead, faceGenNiNode) == 0x40, "QueuedHead layout");
static_assert(offsetof(QueuedHead, faceGenGeomEntry) == 0x48, "QueuedHead layout");
