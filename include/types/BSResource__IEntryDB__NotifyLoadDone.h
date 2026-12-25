// BSResource::IEntryDB::NotifyLoadDone -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__IEntryDB__NotifyLoadDone.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__IEntryDB__NotifyLoadDone;

struct BSResource__IEntryDB__NotifyLoadDone_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__IEntryDB__NotifyLoadDone* self, unsigned int flags);
    /* 001 */ void (*operator_)(BSResource__IEntryDB__NotifyLoadDone* self);
};
static_assert(sizeof(BSResource__IEntryDB__NotifyLoadDone_vtbl) == 0x10, "BSResource__IEntryDB__NotifyLoadDone vtable");

struct BSResource__IEntryDB__NotifyLoadDone {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__IEntryDB__NotifyLoadDone(); // slot 000
    virtual void operator_();                           // slot 001

    // flat union member was: const BSResource__IEntryDB__NotifyLoadDone_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource__IEntryDB__NotifyLoadDone* Dtor_sub_140fc7490(char flags /* src: GUESS (medium) */); // sub_140fc7490
    SKD_METHOD BSResource__IEntryDB__NotifyLoadDone* Destruct_140fc74c0(char deleteFlags /* src: GUESS (medium) */); // sub_140fc74c0
};

static_assert(sizeof(BSResource__IEntryDB__NotifyLoadDone) == 0x8, "BSResource__IEntryDB__NotifyLoadDone layout");
