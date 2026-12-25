// BSScript::IMemoryPagePolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IMemoryPagePolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IMemoryPagePolicy;

struct BSScript__IMemoryPagePolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IMemoryPagePolicy* self, unsigned int flags);
    /* 001 */ uint32_t (*MaximumPageSize)(BSScript__IMemoryPagePolicy* self);
    /* 002 */ void* AllocatePage;
    /* 003 */ void* GetLargestAvailablePage;
    /* 004 */ void (*DisposePage)(BSScript__IMemoryPagePolicy* self, void* oldPage);
};
static_assert(sizeof(BSScript__IMemoryPagePolicy_vtbl) == 0x28, "BSScript__IMemoryPagePolicy vtable");

struct BSScript__IMemoryPagePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IMemoryPagePolicy();      // slot 000
    virtual uint32_t MaximumPageSize();                 // slot 001
    virtual void AllocatePage();                        // slot 002  signature unknown
    virtual void GetLargestAvailablePage();             // slot 003  signature unknown
    virtual void DisposePage(void* oldPage);            // slot 004

    // flat union member was: const BSScript__IMemoryPagePolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IMemoryPagePolicy* Destruct_1414a3f50(char deleteFlags /* src: GUESS (medium) */); // sub_1414a3f50
    static SKD_METHOD bool CreatePage(unsigned int size, void* slot__p); // sub_1414a3fb0
};

static_assert(sizeof(BSScript__IMemoryPagePolicy) == 0x8, "BSScript__IMemoryPagePolicy layout");
