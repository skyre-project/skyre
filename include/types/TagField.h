// TagField -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TagField.cpp, src/game/misc/TagField_p2.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element.h"

struct TagField;

struct TagField_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
};
static_assert(sizeof(TagField_vtbl) == 0x70, "TagField vtable");

struct TagField : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TagField();                         // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14160b5f0
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14160b0e0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_14160b0d0
    virtual void vfA() override;                        // slot 00A  retail: sub_14160b310

    // flat union member was: const TagField_vtbl* vtbl;                    // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* tagsBegin;                          // 58  // src: GUESS (confidence: medium) (start of the vector of tag widgets)
    void* tagsEnd;                            // 60  // src: GUESS (confidence: medium) (end of the vector, moves 8 bytes per added tag)
    void* tagsCapacityEnd;                    // 68  // src: GUESS (confidence: medium) (end of the allocation, vector grows when end reaches it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long Update();             // sub_14160b0e0
    SKD_METHOD unsigned long long ApplyToChildren(void* ctx /* src: GUESS (low) */); // sub_14160b310
    SKD_METHOD unsigned long long RemoveAllEntries();   // sub_14160b5f0
    SKD_METHOD long long AddTaggedNode(char* str);      // sub_14160b470
};

static_assert(sizeof(TagField) == 0x70, "TagField layout");
static_assert(offsetof(TagField, visible) == 0x08, "TagField layout");
static_assert(offsetof(TagField, enabled) == 0x09, "TagField layout");
static_assert(offsetof(TagField, unk0A) == 0x0A, "TagField layout");
static_assert(offsetof(TagField, left) == 0x0C, "TagField layout");
static_assert(offsetof(TagField, top) == 0x10, "TagField layout");
static_assert(offsetof(TagField, right) == 0x14, "TagField layout");
static_assert(offsetof(TagField, bottom) == 0x18, "TagField layout");
static_assert(offsetof(TagField, viewport) == 0x20, "TagField layout");
static_assert(offsetof(TagField, unk28) == 0x28, "TagField layout");
static_assert(offsetof(TagField, button3) == 0x30, "TagField layout");
static_assert(offsetof(TagField, childrenBegin) == 0x38, "TagField layout");
static_assert(offsetof(TagField, childrenEnd) == 0x40, "TagField layout");
static_assert(offsetof(TagField, childrenCapacityEnd) == 0x48, "TagField layout");
static_assert(offsetof(TagField, tagsBegin) == 0x58, "TagField layout");
static_assert(offsetof(TagField, tagsEnd) == 0x60, "TagField layout");
static_assert(offsetof(TagField, tagsCapacityEnd) == 0x68, "TagField layout");
