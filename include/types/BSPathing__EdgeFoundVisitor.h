// BSPathing::EdgeFoundVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathing__EdgeFoundVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathing__EdgeFoundVisitor;

struct BSPathing__EdgeFoundVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BSPathing__EdgeFoundVisitor_vtbl) == 0x10, "BSPathing__EdgeFoundVisitor vtable");

struct _A0x6854232c__FindClosestOpenEdgeFunctor;  // classhdr: method type
struct BSPathing__EdgeFoundVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathing__EdgeFoundVisitor();      // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const BSPathing__EdgeFoundVisitor_vtbl* vtbl; // classhdr: vtable access

    float unk08;                              // 08
    float unk0C;                              // 0C
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    float unk24;                              // 24

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_1411c4c80();               // sub_1411c4c80
    SKD_METHOD BSPathing__EdgeFoundVisitor* Destruct_1411c5360(char flags /* src: GUESS (medium) */); // sub_1411c5360
    SKD_METHOD _A0x6854232c__FindClosestOpenEdgeFunctor* Destruct_1411c5390(unsigned int flags /* src: GUESS (medium) */); // sub_1411c5390
};

static_assert(sizeof(BSPathing__EdgeFoundVisitor) == 0x28, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk08) == 0x08, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk0C) == 0x0C, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk10) == 0x10, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk18) == 0x18, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk20) == 0x20, "BSPathing__EdgeFoundVisitor layout");
static_assert(offsetof(BSPathing__EdgeFoundVisitor, unk24) == 0x24, "BSPathing__EdgeFoundVisitor layout");
