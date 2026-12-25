// GFxFontManagerStates -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxFontManagerStates/GFxFontManagerStates.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFontLib;
struct GFxFontMap;
struct GFxFontProvider;
struct GFxStateBag;
struct GFxTranslator;

struct GFxFontManagerStates {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxFontManagerStates();             // slot 000 (no vtable struct)

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    void* __vftable_GFxStateBag;              // 10
    GFxFontLib* pFontLib;                     // 18
    GFxFontMap* pFontMap;                     // 20
    GFxFontProvider* pFontProvider;           // 28
    GFxTranslator* pTranslator;               // 30
    GFxStateBag* pDelegate;                   // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char CheckStateChange(long long newPtr18 /* src: GUESS (medium) */, long long newPtr20 /* src: GUESS (medium) */, long long newPtr28 /* src: GUESS (medium) */, long long newPtr30 /* src: GUESS (medium) */); // sub_140dfaed0
};

static_assert(sizeof(GFxFontManagerStates) == 0x40, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, RefCount) == 0x08, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, __vftable_GFxStateBag) == 0x10, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, pFontLib) == 0x18, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, pFontMap) == 0x20, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, pFontProvider) == 0x28, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, pTranslator) == 0x30, "GFxFontManagerStates layout");
static_assert(offsetof(GFxFontManagerStates, pDelegate) == 0x38, "GFxFontManagerStates layout");
