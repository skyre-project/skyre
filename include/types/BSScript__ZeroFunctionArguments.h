// BSScript::ZeroFunctionArguments -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__ZeroFunctionArguments.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IFunctionArguments at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IFunctionArguments=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IFunctionArguments.h"

struct BSScript__ZeroFunctionArguments;

struct BSScript__ZeroFunctionArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__ZeroFunctionArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(BSScript__ZeroFunctionArguments* self);
};
static_assert(sizeof(BSScript__ZeroFunctionArguments_vtbl) == 0x10, "BSScript__ZeroFunctionArguments vtable");

struct BSScript__ZeroFunctionArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__ZeroFunctionArguments();  // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_141496d10

    // flat union member was: const BSScript__ZeroFunctionArguments_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__ZeroFunctionArguments* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140384d40
    SKD_METHOD char ClearArgs(long long args /* src: GUESS (medium) */); // sub_141496d10
};

static_assert(sizeof(BSScript__ZeroFunctionArguments) == 0x8, "BSScript__ZeroFunctionArguments layout");
