// SettingCollectionMap<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 1 instance of the class template own functions here, e.g. SettingCollectionMap<Setting>)
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: SettingCollection (the family header of SettingCollection<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SettingCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SettingCollection.h"


struct SettingCollectionMap : public SettingCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SettingCollectionMap();             // slot 000 (no vtable struct)

};

static_assert(sizeof(SettingCollectionMap) == 0x8, "SettingCollectionMap layout");
