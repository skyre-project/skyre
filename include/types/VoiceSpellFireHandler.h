// VoiceSpellFireHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/VoiceSpellFireHandler.cpp;
// keep it in step with the class file.
// REAL BASES: IHandlerFunctor (the family header of IHandlerFunctor<Actor,BSFixedStringCI>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IHandlerFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IHandlerFunctor.h"

struct VoiceSpellFireHandler;

struct Actor;  // classhdr: method type
struct VoiceSpellFireHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(VoiceSpellFireHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(VoiceSpellFireHandler_vtbl) == 0x10, "VoiceSpellFireHandler vtable");

struct VoiceSpellFireHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VoiceSpellFireHandler();            // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cc750

    // flat union member was: const VoiceSpellFireHandler_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* self /* src: GUESS (high) */); // sub_1407cc750
    SKD_METHOD VoiceSpellFireHandler* DeletingDtor(unsigned int flags);       // sub_1407d4780
};

static_assert(sizeof(VoiceSpellFireHandler) == 0x10, "VoiceSpellFireHandler layout");
static_assert(offsetof(VoiceSpellFireHandler, _refCount) == 0x08, "VoiceSpellFireHandler layout");
static_assert(offsetof(VoiceSpellFireHandler, pad0C) == 0x0C, "VoiceSpellFireHandler layout");
