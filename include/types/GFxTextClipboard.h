// GFxTextClipboard -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2f1f8: stored by GFxTextClipboard::~GFxTextClipboard (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GFxTextClipboard table;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxTextClipboard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxStyledText;
struct GFxTextClipboard;

struct GFxTextClipboard_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxTextClipboard_vtbl) == 0x10, "GFxTextClipboard vtable");

struct Struct_140cfea00;  // classhdr: method type
struct GFxTextClipboard {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxTextClipboard();                 // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const GFxTextClipboard_vtbl* vtbl;            // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    unsigned char PlainText[0x8];                     // 18
    uint64_t PlainText_Length;                // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t PlainText_Reserved_pBuffer;      // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t PlainText_Reserved_Size;         // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    GFxStyledText* pStyledText;               // 38  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SetStyledText(void* target__p); // sub_140d9d270
    SKD_METHOD long long SetText(Struct_140cfea00* src /* src: GUESS (medium) */); // sub_140d9d490
    SKD_METHOD long long SetText_140d9d530(void* initArg2__p, void* initArg3__p); // sub_140d9d530
    SKD_METHOD long long RebuildCachedHandle(void* ctx__p, void* a3__p, void* target /* src: GUESS (low) */); // sub_140d9d5b0
};

static_assert(sizeof(GFxTextClipboard) == 0x40, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, RefCount) == 0x08, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, SType) == 0x10, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, PlainText) == 0x18, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, PlainText_Length) == 0x20, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, PlainText_Reserved_pBuffer) == 0x28, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, PlainText_Reserved_Size) == 0x30, "GFxTextClipboard layout");
static_assert(offsetof(GFxTextClipboard, pStyledText) == 0x38, "GFxTextClipboard layout");
