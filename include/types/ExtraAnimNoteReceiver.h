// ExtraAnimNoteReceiver -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAnimNoteReceiver.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSAnimNoteReceiver;
struct BSExtraData;
struct ExtraAnimNoteReceiver;

struct ExtraAnimNoteReceiver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAnimNoteReceiver* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAnimNoteReceiver* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAnimNoteReceiver_vtbl) == 0x18, "ExtraAnimNoteReceiver vtable");

struct ExtraAnimNoteReceiver : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAnimNoteReceiver();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401860b0

    // flat union member was: const ExtraAnimNoteReceiver_vtbl* vtbl;       // classhdr: vtable access

    BSAnimNoteReceiver* receiver;             // 10  (retail code: BSAnimNoteReceiver)  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140186070
    SKD_METHOD ExtraAnimNoteReceiver* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14018ed70
};

static_assert(sizeof(ExtraAnimNoteReceiver) == 0x18, "ExtraAnimNoteReceiver layout");
static_assert(offsetof(ExtraAnimNoteReceiver, next) == 0x08, "ExtraAnimNoteReceiver layout");
static_assert(offsetof(ExtraAnimNoteReceiver, receiver) == 0x10, "ExtraAnimNoteReceiver layout");
