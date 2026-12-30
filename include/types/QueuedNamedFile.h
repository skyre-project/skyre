// QueuedNamedFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedNamedFile.cpp;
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
struct QueuedNamedFile;

struct QueuedNamedFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedNamedFile* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedNamedFile* self);
    /* 002 */ void (*Finish)(QueuedNamedFile* self);
    /* 003 */ void (*Cancel)(QueuedNamedFile* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedNamedFile* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedNamedFile* self);
    /* 006 */ void (*PostProcess)(QueuedNamedFile* self);
    /* 007 */ void (*GenerateKey)(QueuedNamedFile* self);
    /* 008 */ void (*Requeue)(QueuedNamedFile* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedNamedFile* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedNamedFile* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedNamedFile* self);
};
static_assert(sizeof(QueuedNamedFile_vtbl) == 0x60, "QueuedNamedFile vtable");

struct QueuedNamedFile : public QueuedFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedNamedFile();                  // slot 000
    virtual char GetDescription(char* apDescription /* name src: FO4_PDB */, uint32_t aiSize /* name src: FO4_PDB */) override; // slot 004  retail: sub_140fc7fd0

    // flat union member was: const QueuedNamedFile_vtbl* vtbl;             // classhdr: vtable access

    clib::BSFixedString fileName;             // 38  BSFixedString  // src: FO4_PDB (confidence: high) QueuedNamedFile::FileName (released in the destructor and returned by GetDescription)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ** Destruct();                      // sub_140fc7f80
    SKD_METHOD unsigned int GetName(char* dst /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */); // sub_140fc7fd0
    SKD_METHOD QueuedNamedFile* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_140fc8100
};

static_assert(sizeof(QueuedNamedFile) == 0x40, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, refCount) == 0x08, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, taskState) == 0x0C, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, priority) == 0x10, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, context) == 0x18, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, parent) == 0x20, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, children) == 0x28, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, additionalParents) == 0x30, "QueuedNamedFile layout");
static_assert(offsetof(QueuedNamedFile, fileName) == 0x38, "QueuedNamedFile layout");
