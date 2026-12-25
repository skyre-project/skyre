// MiscStatManager::?A0x9e4ab784::RevertStatVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MiscStatManager___A0x9e4ab784__RevertStatVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Opaque_1406655b0_a2;  // classhdr: method type
struct Opaque_1406655b0_a3;  // classhdr: method type
struct MiscStatManager___A0x9e4ab784__RevertStatVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MiscStatManager___A0x9e4ab784__RevertStatVisitor(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_1406655b0(Opaque_1406655b0_a2* category /* src: GUESS (medium) */, Opaque_1406655b0_a3* stat /* src: GUESS (medium) */, unsigned int manager /* src: GUESS (medium) */); // sub_1406655b0
};

static_assert(sizeof(MiscStatManager___A0x9e4ab784__RevertStatVisitor) == 0x8, "MiscStatManager___A0x9e4ab784__RevertStatVisitor layout");
