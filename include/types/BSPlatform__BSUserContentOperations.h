// BSPlatform::BSUserContentOperations -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVBSUserContentOperations@BSPlatform@@)
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUserContentOperations.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSUserContentOperations {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUserContentOperations(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSUserContentOperations* Destruct_1412c9930(char flags /* src: GUESS (high) */); // sub_1412c9930
};

static_assert(sizeof(BSPlatform__BSUserContentOperations) == 0x8, "BSPlatform__BSUserContentOperations layout");
