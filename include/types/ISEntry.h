// ISEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ISEntry.cpp;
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

struct ISEntry;

struct ISEntry_vtbl {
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
static_assert(sizeof(ISEntry_vtbl) == 0x70, "ISEntry vtable");

struct ISEntry : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ISEntry();                          // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415c4060
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415c4050
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415c4100

    // flat union member was: const ISEntry_vtbl* vtbl;                     // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* unk58;                              // 58
    void* unk60;                              // 60
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint8_t unk84;                            // 84  std::uint8_t
    unsigned char _pad_85[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long UpdateChildren();              // sub_1415c4060
    SKD_METHOD bool HitTest(const float* pt, void* out__p); // sub_1415c4100
};

static_assert(sizeof(ISEntry) == 0x88, "ISEntry layout");
static_assert(offsetof(ISEntry, visible) == 0x08, "ISEntry layout");
static_assert(offsetof(ISEntry, enabled) == 0x09, "ISEntry layout");
static_assert(offsetof(ISEntry, unk0A) == 0x0A, "ISEntry layout");
static_assert(offsetof(ISEntry, left) == 0x0C, "ISEntry layout");
static_assert(offsetof(ISEntry, top) == 0x10, "ISEntry layout");
static_assert(offsetof(ISEntry, right) == 0x14, "ISEntry layout");
static_assert(offsetof(ISEntry, bottom) == 0x18, "ISEntry layout");
static_assert(offsetof(ISEntry, viewport) == 0x20, "ISEntry layout");
static_assert(offsetof(ISEntry, unk28) == 0x28, "ISEntry layout");
static_assert(offsetof(ISEntry, button3) == 0x30, "ISEntry layout");
static_assert(offsetof(ISEntry, childrenBegin) == 0x38, "ISEntry layout");
static_assert(offsetof(ISEntry, childrenEnd) == 0x40, "ISEntry layout");
static_assert(offsetof(ISEntry, childrenCapacityEnd) == 0x48, "ISEntry layout");
static_assert(offsetof(ISEntry, unk58) == 0x58, "ISEntry layout");
static_assert(offsetof(ISEntry, unk60) == 0x60, "ISEntry layout");
static_assert(offsetof(ISEntry, unk68) == 0x68, "ISEntry layout");
static_assert(offsetof(ISEntry, unk70) == 0x70, "ISEntry layout");
static_assert(offsetof(ISEntry, unk78) == 0x78, "ISEntry layout");
static_assert(offsetof(ISEntry, unk80) == 0x80, "ISEntry layout");
static_assert(offsetof(ISEntry, unk84) == 0x84, "ISEntry layout");
