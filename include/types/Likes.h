// Likes -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/static_init/119000/Likes.cpp, src/game/misc/Likes.cpp;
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

struct UI_Text3;
struct Likes;

struct Likes_vtbl {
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
static_assert(sizeof(Likes_vtbl) == 0x70, "Likes vtable");

struct Likes : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Likes();                            // slot 000
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_1415c3260
    virtual float vfB() override;                       // slot 00B  retail: sub_1415c32a0
    virtual void vfC() override;                        // slot 00C  retail: sub_1415c3290

    // flat union member was: const Likes_vtbl* vtbl;                       // classhdr: vtable access

    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
    void* icon;                               // 58  // src: GUESS (confidence: medium) (image child created beside the text)
    UI_Text3* label;                          // 60  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text child created beside the image)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct(void* parentWidget /* src: GUESS (medium) */);           // sub_140119320
    SKD_METHOD long long DeletingDtor(unsigned int flag);       // sub_140119470
    SKD_METHOD float sub_1415c32a0();                   // sub_1415c32a0
};

static_assert(sizeof(Likes) == 0x68, "Likes layout");
static_assert(offsetof(Likes, visible) == 0x08, "Likes layout");
static_assert(offsetof(Likes, enabled) == 0x09, "Likes layout");
static_assert(offsetof(Likes, unk0A) == 0x0A, "Likes layout");
static_assert(offsetof(Likes, left) == 0x0C, "Likes layout");
static_assert(offsetof(Likes, top) == 0x10, "Likes layout");
static_assert(offsetof(Likes, right) == 0x14, "Likes layout");
static_assert(offsetof(Likes, bottom) == 0x18, "Likes layout");
static_assert(offsetof(Likes, viewport) == 0x20, "Likes layout");
static_assert(offsetof(Likes, unk28) == 0x28, "Likes layout");
static_assert(offsetof(Likes, button3) == 0x30, "Likes layout");
static_assert(offsetof(Likes, childrenBegin) == 0x38, "Likes layout");
static_assert(offsetof(Likes, childrenEnd) == 0x40, "Likes layout");
static_assert(offsetof(Likes, childrenCapacityEnd) == 0x48, "Likes layout");
static_assert(offsetof(Likes, unk50) == 0x50, "Likes layout");
static_assert(offsetof(Likes, icon) == 0x58, "Likes layout");
static_assert(offsetof(Likes, label) == 0x60, "Likes layout");
