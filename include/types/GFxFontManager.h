// GFxFontManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c438: stored by GFxFontManager::~GFxFontManager (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxFontManager table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxFontManager/GFxFontManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFontHandle;
struct GFxFontManager;

struct ScaleformFontRecord;  // classhdr: method type
struct GFxFontManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxFontManager_vtbl) == 0x8, "GFxFontManager vtable");

struct GFxFontManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxFontManager();                   // slot 000

    // flat union member was: const GFxFontManager_vtbl* vtbl;              // classhdr: vtable access

    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* CreatedFonts;                       // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x18];
    GFxFontHandle* pEmptyFont;                // 30  // src: SCALEFORM_SDK (type)
    void* FontMapEntry;                       // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_40[0x10];
    GFxFontHandle* pIMECandidateFont;         // 50  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ScaleformFontRecord* CreateFontHandleFromName(const char* fontName /* src: GUESS (high) */, unsigned styleFlags /* src: GUESS (high) */, int* log /* src: GUESS (medium) */); // sub_140dfb230
};

static_assert(sizeof(GFxFontManager) == 0x58, "GFxFontManager layout");
static_assert(offsetof(GFxFontManager, RefCount) == 0x08, "GFxFontManager layout");
static_assert(offsetof(GFxFontManager, CreatedFonts) == 0x10, "GFxFontManager layout");
static_assert(offsetof(GFxFontManager, pEmptyFont) == 0x30, "GFxFontManager layout");
static_assert(offsetof(GFxFontManager, FontMapEntry) == 0x38, "GFxFontManager layout");
static_assert(offsetof(GFxFontManager, pIMECandidateFont) == 0x50, "GFxFontManager layout");
