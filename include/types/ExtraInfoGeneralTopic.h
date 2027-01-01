// ExtraInfoGeneralTopic -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraInfoGeneralTopic.cpp;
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
struct ExtraInfoGeneralTopic;

struct ExtraInfoGeneralTopic_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraInfoGeneralTopic* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraInfoGeneralTopic* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraInfoGeneralTopic_vtbl) == 0x18, "ExtraInfoGeneralTopic vtable");

struct ExtraInfoGeneralTopic : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraInfoGeneralTopic();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401818d0

    // flat union member was: const ExtraInfoGeneralTopic_vtbl* vtbl;       // classhdr: vtable access

    void* infoGen;                            // 10  Data*  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraInfoGeneralTopic* Construct();           // sub_1401817b0
    SKD_METHOD void** Destruct();                       // sub_140181860
    SKD_METHOD ExtraInfoGeneralTopic* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018f360
};

static_assert(sizeof(ExtraInfoGeneralTopic) == 0x18, "ExtraInfoGeneralTopic layout");
static_assert(offsetof(ExtraInfoGeneralTopic, next) == 0x08, "ExtraInfoGeneralTopic layout");
static_assert(offsetof(ExtraInfoGeneralTopic, infoGen) == 0x10, "ExtraInfoGeneralTopic layout");
