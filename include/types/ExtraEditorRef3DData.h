// ExtraEditorRef3DData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEditorRef3DData.cpp;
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
struct BSLines;
struct NiAVObject;
struct ExtraEditorRef3DData;

struct ExtraEditorRef3DData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEditorRef3DData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEditorRef3DData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEditorRef3DData_vtbl) == 0x18, "ExtraEditorRef3DData vtable");

struct ExtraEditorRef3DData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEditorRef3DData();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185520

    // flat union member was: const ExtraEditorRef3DData_vtbl* vtbl;        // classhdr: vtable access

    NiAVObject* data3D;                       // 10  NiPointer<NiAVObject>
    BSLines* dataBound;                       // 18  NiPointer<BSLines>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140185420
    SKD_METHOD ExtraEditorRef3DData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018f100
};

static_assert(sizeof(ExtraEditorRef3DData) == 0x20, "ExtraEditorRef3DData layout");
static_assert(offsetof(ExtraEditorRef3DData, next) == 0x08, "ExtraEditorRef3DData layout");
static_assert(offsetof(ExtraEditorRef3DData, data3D) == 0x10, "ExtraEditorRef3DData layout");
static_assert(offsetof(ExtraEditorRef3DData, dataBound) == 0x18, "ExtraEditorRef3DData layout");
