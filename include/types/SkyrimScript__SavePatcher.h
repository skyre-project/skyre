// SkyrimScript::SavePatcher -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__SavePatcher.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__ISavePatcherInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__ISavePatcherInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__ISavePatcherInterface.h"

struct SkyrimScript__SavePatcher;

struct SkyrimScript__SavePatcher_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__SavePatcher* self, unsigned int flags);
    /* 001 */ void (*PatchStackFrame)(SkyrimScript__SavePatcher* self, void* stackFrame, void* vm);
};
static_assert(sizeof(SkyrimScript__SavePatcher_vtbl) == 0x10, "SkyrimScript__SavePatcher vtable");

struct SkyrimScript__SavePatcher : public BSScript__ISavePatcherInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__SavePatcher();        // slot 000
    virtual void PatchStackFrame(void* stackFrame, void* vm) override; // slot 001  retail: sub_1409ccc50

    // flat union member was: const SkyrimScript__SavePatcher_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount(uint64_t* frame /* src: GUESS (medium) */, void* vm /* src: GUESS (low) */); // sub_1409ccc50
    SKD_METHOD SkyrimScript__SavePatcher* Destruct_1409cd280(char freeFlags /* src: GUESS (low) */); // sub_1409cd280
};

static_assert(sizeof(SkyrimScript__SavePatcher) == 0x8, "SkyrimScript__SavePatcher layout");
