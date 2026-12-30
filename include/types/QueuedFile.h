// QueuedFile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedFile.cpp;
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

struct QueuedFile;

struct Opaque_140fc7ca0_unk;  // classhdr: method type
struct QueuedReference;  // classhdr: method type
struct QueuedFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedFile* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedFile* self);
    /* 002 */ void (*Finish)(QueuedFile* self);
    /* 003 */ void (*Cancel)(QueuedFile* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedFile* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedFile* self);
    /* 006 */ void (*PostProcess)(QueuedFile* self);
    /* 007 */ void (*GenerateKey)(QueuedFile* self);
    /* 008 */ void (*Requeue)(QueuedFile* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedFile* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedFile* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedFile* self);
};
static_assert(sizeof(QueuedFile_vtbl) == 0x60, "QueuedFile vtable");

struct QueuedFile : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedFile();                       // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_140fc7bf0
    virtual void Finish() override;                     // slot 002  retail: sub_140fc7c00
    virtual void Cancel(uint32_t previousState, void* unk) override; // slot 003  retail: sub_140fc7ca0
    virtual SKD_METHOD void Requeue(unsigned int newPriority /* src: GUESS (medium) */) override; // slot 008  sub_140fc7c10
    virtual void DoOnQueueMe();                         // slot 009
    virtual void DoOnChildrenFinished();                // slot 00A
    virtual void DoOnTaskFinished();                    // slot 00B

    // flat union member was: const QueuedFile_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t context;                         // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    QueuedFile* parent;                       // 20  NiPointer<QueuedFile>
    uint64_t children;                        // 28  std::uint64_t
    uint64_t additionalParents;               // 30  std::uint64_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140fc79a0
    SKD_METHOD unsigned GetChildCount();                // sub_140fc7a10
    SKD_METHOD bool GetAllChildrenFinished();           // sub_140fc7a30
    SKD_METHOD long long Cancel(int previousState /* src: GUESS (medium) */, Opaque_140fc7ca0_unk* unk /* src: GUESS (medium) */);           // sub_140fc7ca0
    SKD_METHOD QueuedFile* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fc80c0
    SKD_METHOD void SetParent(QueuedReference* newParent /* src: GUESS (high) */); // sub_140fc8190
    SKD_METHOD void QueueMe();                          // sub_140fc7a60
    SKD_METHOD long long CheckFinished();               // sub_140fc7ab0
    SKD_METHOD unsigned int BeginQueuing();             // sub_140fc7ef0
    SKD_METHOD QueuedFile* Construct_140fc7900(unsigned char priority /* src: GUESS (medium) */, QueuedReference* arg /* src: GUESS (low) */); // sub_140fc7900
    SKD_METHOD bool QQueueing();                        // sub_140fc7a50
};

static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile layout");
static_assert(offsetof(QueuedFile, refCount) == 0x08, "QueuedFile layout");
static_assert(offsetof(QueuedFile, taskState) == 0x0C, "QueuedFile layout");
static_assert(offsetof(QueuedFile, priority) == 0x10, "QueuedFile layout");
static_assert(offsetof(QueuedFile, context) == 0x18, "QueuedFile layout");
static_assert(offsetof(QueuedFile, parent) == 0x20, "QueuedFile layout");
static_assert(offsetof(QueuedFile, children) == 0x28, "QueuedFile layout");
static_assert(offsetof(QueuedFile, additionalParents) == 0x30, "QueuedFile layout");
