// bhkTTNode -- layout inferred: the class TEMPLATE bhkTTNode<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTTNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct bhkTTNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTTNode();                        // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1403f7860
};

static_assert(sizeof(bhkTTNode) == 0x8, "bhkTTNode layout");
