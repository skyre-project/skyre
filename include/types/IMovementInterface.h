// IMovementInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementInterface;

struct IMovementInterface_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(IMovementInterface_vtbl) == 0x8, "IMovementInterface vtable");

struct IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementInterface();               // slot 000

    // flat union member was: const IMovementInterface_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementInterface* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1406e1b10
};

static_assert(sizeof(IMovementInterface) == 0x8, "IMovementInterface layout");
