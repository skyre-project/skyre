// GRefCountImpl -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVGRefCountImpl@@)
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: GRefCountImplCore at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GRefCountImplCore=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GRefCountImplCore.h"


struct GRefCountImpl : public GRefCountImplCore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GRefCountImpl();                    // slot 000 (no vtable struct)

};

static_assert(sizeof(GRefCountImpl) == 0x10, "GRefCountImpl layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
