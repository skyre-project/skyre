// WeaponLeftSwingHandler -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVWeaponLeftSwingHandler@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponLeftSwingHandler.cpp;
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


struct WeaponLeftSwingHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponLeftSwingHandler();           // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(unsigned int* self /* src: GUESS (medium) */);     // sub_1407cc540
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1407d4810
};

static_assert(sizeof(WeaponLeftSwingHandler) == 0x10, "WeaponLeftSwingHandler layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
