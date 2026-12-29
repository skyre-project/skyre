// UI_element2 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_element2.cpp, src/game/interface/menus/UI_element2.cpp;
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

struct UI_element2;

struct Struct_14160a850;  // classhdr: method type
struct UI_element2_vtbl {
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
static_assert(sizeof(UI_element2_vtbl) == 0x70, "UI_element2 vtable");

struct UI_element2 : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_element2();                      // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14160ab00
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_14160aa90
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_14160a850
    virtual void vf9(void* a2) override;                // slot 009  retail: sub_14160ac30
    virtual void vfD() override;                        // slot 00D  retail: sub_14160abc0

    // flat union member was: const UI_element2_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char PointQuery(float* point /* src: GUESS (high) */, Struct_14160a850* hitRecord /* src: GUESS (medium) */); // sub_14160a850
    SKD_METHOD long long UpdateChildren(float deltaTime /* src: GUESS (low) */); // sub_14160aa90
    SKD_METHOD long long RemoveAndNotify(char* obj /* src: GUESS (high) */); // sub_14160abc0
    SKD_METHOD void ClearElements();                    // sub_14160a9a0
    SKD_METHOD UI_element2* UIComponent();              // sub_14160aa20
};

static_assert(sizeof(UI_element2) == 0x58, "UI_element2 layout");
static_assert(offsetof(UI_element2, visible) == 0x08, "UI_element2 layout");
static_assert(offsetof(UI_element2, enabled) == 0x09, "UI_element2 layout");
static_assert(offsetof(UI_element2, unk0A) == 0x0A, "UI_element2 layout");
static_assert(offsetof(UI_element2, left) == 0x0C, "UI_element2 layout");
static_assert(offsetof(UI_element2, top) == 0x10, "UI_element2 layout");
static_assert(offsetof(UI_element2, right) == 0x14, "UI_element2 layout");
static_assert(offsetof(UI_element2, bottom) == 0x18, "UI_element2 layout");
static_assert(offsetof(UI_element2, unk20) == 0x20, "UI_element2 layout");
static_assert(offsetof(UI_element2, unk28) == 0x28, "UI_element2 layout");
static_assert(offsetof(UI_element2, button3) == 0x30, "UI_element2 layout");
static_assert(offsetof(UI_element2, childrenBegin) == 0x38, "UI_element2 layout");
static_assert(offsetof(UI_element2, childrenEnd) == 0x40, "UI_element2 layout");
static_assert(offsetof(UI_element2, childrenCapacityEnd) == 0x48, "UI_element2 layout");
static_assert(offsetof(UI_element2, unk50) == 0x50, "UI_element2 layout");
