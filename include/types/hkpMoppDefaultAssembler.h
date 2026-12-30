// hkpMoppDefaultAssembler -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMoppAssembler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMoppAssembler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpMoppAssembler.h"

struct hkpMoppDefaultAssembler;

struct hkpMoppDefaultAssembler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppDefaultAssembler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppDefaultAssembler* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppDefaultAssembler* self, void* collector, void* class_);
    /* 003 */ void* getNumSplittingPlaneDirections;  // src: LE_MAP
    /* 004 */ void* getSplittingPlaneDirections;  // src: LE_MAP
    /* 005 */ void* assemble;  // src: HAVOK_SDK
    /* 006 */ void* getScaleInfo;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppDefaultAssembler_vtbl) == 0x38, "hkpMoppDefaultAssembler vtable");

struct hkpMoppDefaultAssembler : public hkpMoppAssembler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppDefaultAssembler();          // slot 000
    virtual void getNumSplittingPlaneDirections() override; // slot 003  retail: sub_14112f130
    virtual void getSplittingPlaneDirections() override; // slot 004  retail: sub_14112f140
    virtual void assemble() override;                   // slot 005  retail: sub_14112b700
    virtual void getScaleInfo() override;               // slot 006  retail: sub_14112c1e0

    // flat union member was: const hkpMoppDefaultAssembler_vtbl* vtbl;     // classhdr: vtable access

    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* codeGenerator;                      // 20  // src: GUESS (confidence: medium) (code bytes are written into it and its position read)
    void* unk28;                              // 28
    int32_t unk30;                            // 30
    unsigned char _pad_34[0x8];
    int32_t unk3C;                            // 3C
    int32_t assembledNodeCount;               // 40  // src: GUESS (confidence: low) (raised per split node, stops when above the limit)
    unsigned char _pad_44[0x1C];
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    int32_t unk6C;                            // 6C
    unsigned char _pad_70[0x20];
    int32_t unk90;                            // 90
    char unk94;                               // 94
    unsigned char _pad_95[0x3];
};

static_assert(sizeof(hkpMoppDefaultAssembler) == 0x98, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, memSizeAndFlags) == 0x08, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, referenceCount) == 0x0A, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk18) == 0x18, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, codeGenerator) == 0x20, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk28) == 0x28, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk30) == 0x30, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk3C) == 0x3C, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, assembledNodeCount) == 0x40, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk60) == 0x60, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk68) == 0x68, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk6C) == 0x6C, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk90) == 0x90, "hkpMoppDefaultAssembler layout");
static_assert(offsetof(hkpMoppDefaultAssembler, unk94) == 0x94, "hkpMoppDefaultAssembler layout");
