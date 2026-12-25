// Json::CharReader::Factory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__CharReader__Factory;

struct Json__CharReader__Factory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* newCharReader;  // src: FO4_PDB
};
static_assert(sizeof(Json__CharReader__Factory_vtbl) == 0x10, "Json__CharReader__Factory vtable");

struct Json__CharReader__Factory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__CharReader__Factory();        // slot 000
    virtual void newCharReader();                       // slot 001  signature unknown

    // flat union member was: const Json__CharReader__Factory_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(Json__CharReader__Factory) == 0x8, "Json__CharReader__Factory layout");
