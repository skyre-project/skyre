// BSPlatform__BSBethesdaPlatform -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSBethesdaPlatform.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<BSPlatform::BSBethesdaPlatform,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct BSPlatform__BSBethesdaPlatform;

struct BSPlatform__BSBethesdaPlatform_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSPlatform__BSBethesdaPlatform_vtbl) == 0x8, "BSPlatform__BSBethesdaPlatform vtable");

struct BSPlatform__BSBethesdaPlatform : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSBethesdaPlatform();   // slot 000

    // flat union member was: const BSPlatform__BSBethesdaPlatform_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x10];
    uint8_t unk18[16];                        // 18  std::uint8_t [0x10]
    uint8_t unk28[32];                        // 28  std::uint8_t [0x20]
    void* unk48;                              // 48
    unsigned char _pad_50[0x30];
    uint64_t unk80;                           // 80  std::uint64_t
    unsigned char _pad_88[0x10];
    uint8_t unk98[40];                        // 98  std::uint8_t [0x28]
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x20];
    uint8_t unkE8[72];                        // E8  std::uint8_t [0x48]
    void* unk130;                             // 130

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSBethesdaPlatform* Destruct_141259b90(unsigned long long flags /* src: GUESS (medium) */); // sub_141259b90
    SKD_METHOD unsigned int GetStatus();                // sub_141253640
};

static_assert(sizeof(BSPlatform__BSBethesdaPlatform) == 0x138, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk18) == 0x18, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk28) == 0x28, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk48) == 0x48, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk80) == 0x80, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk98) == 0x98, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unkC0) == 0xC0, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unkE8) == 0xE8, "BSPlatform__BSBethesdaPlatform layout");
static_assert(offsetof(BSPlatform__BSBethesdaPlatform, unk130) == 0x130, "BSPlatform__BSBethesdaPlatform layout");
