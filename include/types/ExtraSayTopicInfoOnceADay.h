// ExtraSayTopicInfoOnceADay -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSayTopicInfoOnceADay.cpp;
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
struct SayOnceTopicInfos;
struct ExtraSayTopicInfoOnceADay;

struct ExtraSayTopicInfoOnceADay_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSayTopicInfoOnceADay* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSayTopicInfoOnceADay* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSayTopicInfoOnceADay_vtbl) == 0x18, "ExtraSayTopicInfoOnceADay vtable");

struct ExtraSayTopicInfoOnceADay : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSayTopicInfoOnceADay();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186e20

    // flat union member was: const ExtraSayTopicInfoOnceADay_vtbl* vtbl;   // classhdr: vtable access

    clib::BSSimpleList<SayOnceTopicInfos*>* saidOnceTopicInfos; // 10  BSSimpleList<SayOnceTopicInfos*>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraSayTopicInfoOnceADay* Construct_140186b80(); // sub_140186b80
    SKD_METHOD ExtraSayTopicInfoOnceADay* Construct_140186c10(long long entry /* src: GUESS (low) */); // sub_140186c10
    SKD_METHOD void** Destruct();                       // sub_140186d10
    SKD_METHOD ExtraSayTopicInfoOnceADay* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018fac0
};

static_assert(sizeof(ExtraSayTopicInfoOnceADay) == 0x18, "ExtraSayTopicInfoOnceADay layout");
static_assert(offsetof(ExtraSayTopicInfoOnceADay, next) == 0x08, "ExtraSayTopicInfoOnceADay layout");
static_assert(offsetof(ExtraSayTopicInfoOnceADay, saidOnceTopicInfos) == 0x10, "ExtraSayTopicInfoOnceADay layout");
