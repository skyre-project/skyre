// GFxStyledText -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3ed20: stored by GFxStyledText::GFxStyledText (constructor / destructor of that class by matching code) and by no unrelated class; 7 slots, as many as the library's GFxStyledText table;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformMovieLoadTask/GFxStyledText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxTextAllocator;
struct GFxTextFormat;
struct GFxTextParagraphFormat;
struct GFxStyledText;

struct Struct_140dfd750;  // classhdr: method type
struct GFxStyledText_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(GFxStyledText_vtbl) == 0x38, "GFxStyledText vtable");

struct Struct_140e426f0;  // classhdr: method type
struct GFxStyledText {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxStyledText();                    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown

    // flat union member was: const GFxStyledText_vtbl* vtbl;               // classhdr: vtable access

    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxTextAllocator* pTextAllocator;         // 10  // src: SCALEFORM_SDK (type)
    void* Paragraphs;                         // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* Paragraphs_Size;                    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* Paragraphs_Policy_Capacity;         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    GFxTextParagraphFormat* pDefaultParagraphFormat; // 30  // src: SCALEFORM_SDK (type)
    GFxTextFormat* pDefaultTextFormat;        // 38  // src: SCALEFORM_SDK (type)
    uint8_t RTFlags;                          // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_41[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* GFxStyledText_InsertNewParagraph(void* iter__p, Struct_140dfd750* fmt /* src: GUESS (medium) */); // sub_140e42840
    SKD_METHOD uint64_t* Remove(size_t start, size_t length); // sub_140e44000
    SKD_METHOD void** GetHtml(void** outStr /* src: GUESS (medium) */); // sub_140e3ea10
    SKD_METHOD void SetText(void* ctxA__p, void* ctxB__p); // sub_140e45dd0
    SKD_METHOD long long* InsertCopyOfParagraph(long long* iter /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */); // sub_140e405e0
    SKD_METHOD long long InsertStyledTextEntry(void* indexPair__p, Struct_140e426f0* name /* src: GUESS (medium) */); // sub_140e426f0
};

static_assert(sizeof(GFxStyledText) == 0x48, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, RefCount) == 0x08, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, pTextAllocator) == 0x10, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, Paragraphs) == 0x18, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, Paragraphs_Size) == 0x20, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, Paragraphs_Policy_Capacity) == 0x28, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, pDefaultParagraphFormat) == 0x30, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, pDefaultTextFormat) == 0x38, "GFxStyledText layout");
static_assert(offsetof(GFxStyledText, RTFlags) == 0x40, "GFxStyledText layout");
