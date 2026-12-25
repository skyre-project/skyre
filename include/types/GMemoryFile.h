// GMemoryFile -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVGMemoryFile@@)
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: GFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GFile.h"


struct GMemoryFile : public GFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GMemoryFile();                      // slot 000 (no vtable struct)


    // ---- class methods ----
    SKD_METHOD int SkipBytes(int count);                // sub_140120ed0
    SKD_METHOD uint32_t Seek(int32_t offset, int32_t origin); // sub_140120f10
};

static_assert(sizeof(GMemoryFile) == 0x10, "GMemoryFile layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
