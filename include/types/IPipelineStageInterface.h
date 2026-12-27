// IPipelineStageInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPipelineStageInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPipelineStageInterface;

struct IPipelineStageInterface_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(IPipelineStageInterface_vtbl) == 0x8, "IPipelineStageInterface vtable");

struct IPipelineStageInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPipelineStageInterface();          // slot 000

    // flat union member was: const IPipelineStageInterface_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPipelineStageInterface* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1411d2db0
};

static_assert(sizeof(IPipelineStageInterface) == 0x8, "IPipelineStageInterface layout");
