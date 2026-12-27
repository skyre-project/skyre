// BSISoundDescriptor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSISoundDescriptor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundDescriptor;

struct BSISoundDescriptor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSISoundDescriptor* self, unsigned int flags);
    /* 001 */ bool (*DoResolve)(BSISoundDescriptor* self, void* resolution);
    /* 002 */ void* DoAudibilityTest;  // src: LE_MAP
};
static_assert(sizeof(BSISoundDescriptor_vtbl) == 0x18, "BSISoundDescriptor vtable");

struct BSISoundDescriptor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISoundDescriptor();               // slot 000
    virtual bool DoResolve(void* resolution);           // slot 001
    virtual bool DoAudibilityTest(float distance);      // slot 002  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BSISoundDescriptor_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSISoundDescriptor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14032ac50
};

static_assert(sizeof(BSISoundDescriptor) == 0x8, "BSISoundDescriptor layout");
