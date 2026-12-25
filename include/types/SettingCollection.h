// SettingCollection<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 1 instance of the class template own functions here, e.g. SettingCollection<Setting>)
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SettingCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SettingCollection();                // slot 000 (no vtable struct)

};

static_assert(sizeof(SettingCollection) == 0x8, "SettingCollection layout");
