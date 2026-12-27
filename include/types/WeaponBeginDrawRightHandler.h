// WeaponBeginDrawRightHandler -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVWeaponBeginDrawRightHandler@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponBeginDrawRightHandler.cpp;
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
struct WeaponBeginDrawRightHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponBeginDrawRightHandler();      // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (high) */);                // sub_1407cc9a0
    SKD_METHOD WeaponBeginDrawRightHandler* DeletingDtor(unsigned int flags);  // sub_1407d47b0
};

static_assert(sizeof(WeaponBeginDrawRightHandler) == 0x10, "WeaponBeginDrawRightHandler layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
