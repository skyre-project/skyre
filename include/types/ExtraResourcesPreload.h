// ExtraResourcesPreload -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraResourcesPreload.cpp;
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
struct ExtraResourcesPreload;

struct ExtraResourcesPreload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraResourcesPreload* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraResourcesPreload* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraResourcesPreload_vtbl) == 0x18, "ExtraResourcesPreload vtable");

struct ExtraResourcesPreload : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraResourcesPreload();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184e30

    // flat union member was: const ExtraResourcesPreload_vtbl* vtbl;       // classhdr: vtable access

    void* queuedHandles;                      // 10  // src: GUESS (confidence: low) (counted collection of preloaded resources released in the destructor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140184d90
    SKD_METHOD ExtraResourcesPreload* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14018f850
    SKD_METHOD ExtraResourcesPreload* Construct_140184d70(); // sub_140184d70
};

static_assert(sizeof(ExtraResourcesPreload) == 0x18, "ExtraResourcesPreload layout");
static_assert(offsetof(ExtraResourcesPreload, next) == 0x08, "ExtraResourcesPreload layout");
static_assert(offsetof(ExtraResourcesPreload, queuedHandles) == 0x10, "ExtraResourcesPreload layout");
