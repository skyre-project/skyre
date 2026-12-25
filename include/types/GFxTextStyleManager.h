// GFxTextStyleManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextStyleManager/GFxTextStyleManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxTextStyleManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char Styles[0x8];                        // 00
    unsigned char TempKey[0x18];                       // 08
    uint32_t State;                           // 20
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GFxTextStyleManager_StringIntHashMap_FindIndex(void* key__p); // sub_140e34580
};

static_assert(sizeof(GFxTextStyleManager) == 0x28, "GFxTextStyleManager layout");
static_assert(offsetof(GFxTextStyleManager, Styles) == 0x00, "GFxTextStyleManager layout");
static_assert(offsetof(GFxTextStyleManager, TempKey) == 0x08, "GFxTextStyleManager layout");
static_assert(offsetof(GFxTextStyleManager, State) == 0x20, "GFxTextStyleManager layout");
