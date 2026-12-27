// UnitTest_BSStreamParserStream -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVUnitTest_BSStreamParserStream@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/UnitTest_BSStreamParserStream.cpp;
// keep it in step with the class file.
// REAL BASES: NiBinaryStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBinaryStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBinaryStream.h"


struct UnitTest_BSStreamParserStream : public NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UnitTest_BSStreamParserStream();    // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UnitTest_BSStreamParserStream* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1415721e0
};

static_assert(sizeof(UnitTest_BSStreamParserStream) == 0x20, "UnitTest_BSStreamParserStream layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x20
