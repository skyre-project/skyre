// BSPlatform::BSMarketplaceUploader -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVBSMarketplaceUploader@BSPlatform@@)
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSMarketplaceUploader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSMarketplaceUploader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSMarketplaceUploader(); // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSMarketplaceUploader* Destruct_1412d22b0(char flags); // sub_1412d22b0
};

static_assert(sizeof(BSPlatform__BSMarketplaceUploader) == 0x8, "BSPlatform__BSMarketplaceUploader layout");
