// bhkContactListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkContactListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkpContactListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContactListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpContactListener.h"

struct bhkContactListener;

struct bhkContactListener_vtbl {
    /* 000 */ void (*contactPointCallback)(bhkContactListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(bhkContactListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(bhkContactListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(bhkContactListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(bhkContactListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(bhkContactListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(bhkContactListener* self, void* a2);
};
static_assert(sizeof(bhkContactListener_vtbl) == 0x38, "bhkContactListener vtable");

struct bhkContactListener : public hkpContactListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkContactListener();               // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_1403fc8a0

    // flat union member was: const bhkContactListener_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkContactListener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403fc8a0
};

static_assert(sizeof(bhkContactListener) == 0x8, "bhkContactListener layout");
