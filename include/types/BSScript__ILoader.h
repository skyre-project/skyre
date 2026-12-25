// BSScript::ILoader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__ILoader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__ILoader;

struct BSScript__ILoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__ILoader* self, unsigned int flags);
    /* 001 */ void* (*Clone)(BSScript__ILoader* self);
    /* 002 */ void (*SetScriptStore)(BSScript__ILoader* self, void* store);
    /* 003 */ bool (*GetClass)(BSScript__ILoader* self, const char* name, void* object);
};
static_assert(sizeof(BSScript__ILoader_vtbl) == 0x20, "BSScript__ILoader vtable");

struct BSScript__ILoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__ILoader();                // slot 000
    virtual void* Clone();                              // slot 001
    virtual void SetScriptStore(void* store);           // slot 002
    virtual bool GetClass(const char* name, void* object); // slot 003

    // flat union member was: const BSScript__ILoader_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_1409eceb0();              // sub_1409eceb0
    SKD_METHOD BSScript__ILoader* Destruct_1409f0840(char flags /* src: GUESS (medium) */); // sub_1409f0840
};

static_assert(sizeof(BSScript__ILoader) == 0x8, "BSScript__ILoader layout");
