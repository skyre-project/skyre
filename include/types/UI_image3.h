// UI_image3 -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVUI_image3@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_image3.cpp, src/game/interface/menus/UI_image3.cpp;
// keep it in step with the class file.
// REAL BASES: UI_image at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_image=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_image.h"


struct UI_image3 : public UI_image {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_image3();                        // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Draw();                             // sub_1415e7b80
    SKD_METHOD UI_image3* Construct(void* params /* src: GUESS (low) */);           // sub_1415e7e80
};

static_assert(sizeof(UI_image3) == 0xB8, "UI_image3 layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0xB8
