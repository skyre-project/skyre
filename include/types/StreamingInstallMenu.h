// StreamingInstallMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/StreamingInstallMenu.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct StreamingInstallMenu;

struct StreamingInstallMenu_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(StreamingInstallMenu_vtbl) == 0x8, "StreamingInstallMenu vtable");

struct StreamingInstallMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StreamingInstallMenu();             // slot 000

    // flat union member was: const StreamingInstallMenu_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StreamingInstallMenu* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140983e50
};

static_assert(sizeof(StreamingInstallMenu) == 0x8, "StreamingInstallMenu layout");
