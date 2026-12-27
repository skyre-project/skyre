// ExtraEditorID -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEditorID.cpp;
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

struct BSExtraData;
struct ExtraEditorID;

struct ExtraEditorID_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEditorID* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEditorID* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEditorID_vtbl) == 0x18, "ExtraEditorID vtable");

struct ExtraEditorID : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEditorID();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156260

    // flat union member was: const ExtraEditorID_vtbl* vtbl;               // classhdr: vtable access

    clib::BSFixedString editorID;             // 10  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraEditorID* Construct(const char* apEditorID /* name src: FO4_PDB */);           // sub_1401561f0
    SKD_METHOD BSExtraData* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140156430
};

static_assert(sizeof(ExtraEditorID) == 0x18, "ExtraEditorID layout");
static_assert(offsetof(ExtraEditorID, next) == 0x08, "ExtraEditorID layout");
static_assert(offsetof(ExtraEditorID, editorID) == 0x10, "ExtraEditorID layout");
