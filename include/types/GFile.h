// GFile -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVGFile@@)
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: GRefCountBase (the family header of GRefCountBase<GFile,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GRefCountBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GRefCountBase.h"


struct GFile : public GRefCountBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFile();                            // slot 000 (no vtable struct)

};

static_assert(sizeof(GFile) == 0x10, "GFile layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
