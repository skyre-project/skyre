// UseWeaponActorPackageData -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVUseWeaponActorPackageData@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/UseWeaponActorPackageData.cpp;
// keep it in step with the class file.
// REAL BASES: ActorPackageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActorPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActorPackageData.h"


struct UseWeaponActorPackageData : public ActorPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UseWeaponActorPackageData();        // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UseWeaponActorPackageData* DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */);       // sub_1404a22b0
};

static_assert(sizeof(UseWeaponActorPackageData) == 0x8, "UseWeaponActorPackageData layout");
