// BSTextureDB::?A0x4306a7dc::NiTextureDBForwarded -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSTextureDB___A0x4306a7dc__NiTextureDBForwarded.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSTextureDB___A0x4306a7dc__NiTextureDBForwarded {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTextureDB___A0x4306a7dc__NiTextureDBForwarded(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTextureDB___A0x4306a7dc__NiTextureDBForwarded* sub_140fd78b0(char flags /* src: GUESS (medium) */); // sub_140fd78b0
    SKD_METHOD int sub_140fd7dd0(char* target /* src: GUESS (low) */, long long* source /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char mode /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */, unsigned char extra /* src: GUESS (low) */); // sub_140fd7dd0
};

static_assert(sizeof(BSTextureDB___A0x4306a7dc__NiTextureDBForwarded) == 0x8, "BSTextureDB___A0x4306a7dc__NiTextureDBForwarded layout");
