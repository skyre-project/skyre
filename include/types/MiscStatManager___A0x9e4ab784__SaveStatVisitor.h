// MiscStatManager::?A0x9e4ab784::SaveStatVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MiscStatManager___A0x9e4ab784__SaveStatVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct MiscStatManager___A0x9e4ab784__SaveStatVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MiscStatManager___A0x9e4ab784__SaveStatVisitor(); // slot 000 (no vtable struct)

    void* buffer;                             // 08  // src: FO4_PDB (confidence: medium) SaveStatVisitor::rBuffer (only member of the visitor, the save buffer the stats are written to)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned WriteStringFlagAndValue(const char** strPtr /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, char byteValue /* src: GUESS (medium) */, unsigned dwordValue /* src: GUESS (medium) */); // sub_1406655d0
};

static_assert(sizeof(MiscStatManager___A0x9e4ab784__SaveStatVisitor) == 0x10, "MiscStatManager___A0x9e4ab784__SaveStatVisitor layout");
static_assert(offsetof(MiscStatManager___A0x9e4ab784__SaveStatVisitor, buffer) == 0x08, "MiscStatManager___A0x9e4ab784__SaveStatVisitor layout");
