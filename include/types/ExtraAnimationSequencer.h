// ExtraAnimationSequencer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAnimationSequencer.cpp;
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

struct BGSAnimationSequencer;
struct BSExtraData;
struct ExtraAnimationSequencer;

struct ExtraAnimationSequencer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAnimationSequencer* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAnimationSequencer* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAnimationSequencer_vtbl) == 0x18, "ExtraAnimationSequencer vtable");

struct ExtraAnimationSequencer : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAnimationSequencer();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401892d0

    // flat union member was: const ExtraAnimationSequencer_vtbl* vtbl;     // classhdr: vtable access

    BGSAnimationSequencer* sequencer;         // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAnimationSequencer* Construct();        // sub_1401891c0
    SKD_METHOD void* Destruct();                        // sub_140189260
    SKD_METHOD ExtraAnimationSequencer* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14018edd0
};

static_assert(sizeof(ExtraAnimationSequencer) == 0x18, "ExtraAnimationSequencer layout");
static_assert(offsetof(ExtraAnimationSequencer, next) == 0x08, "ExtraAnimationSequencer layout");
static_assert(offsetof(ExtraAnimationSequencer, sequencer) == 0x10, "ExtraAnimationSequencer layout");
