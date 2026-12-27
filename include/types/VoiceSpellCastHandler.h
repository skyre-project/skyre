// VoiceSpellCastHandler -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVVoiceSpellCastHandler@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/VoiceSpellCastHandler.cpp;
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


struct Actor;  // classhdr: method type
struct VoiceSpellCastHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VoiceSpellCastHandler();            // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool executeHandler(Actor* self /* src: GUESS (high) */);              // sub_1407cc910
    SKD_METHOD void* DeletingDtor(unsigned int flags);          // sub_1407d4750
};

static_assert(sizeof(VoiceSpellCastHandler) == 0x10, "VoiceSpellCastHandler layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
