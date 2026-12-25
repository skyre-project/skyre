// LightEffect::AttachBestLightVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/LightEffect/LightEffect__AttachBestLightVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct LightEffect__AttachBestLightVisitor;

struct LightEffect__AttachBestLightVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LightEffect__AttachBestLightVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(LightEffect__AttachBestLightVisitor_vtbl) == 0x10, "LightEffect__AttachBestLightVisitor vtable");

struct LightEffect__AttachBestLightVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LightEffect__AttachBestLightVisitor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405c94a0

    // flat union member was: const LightEffect__AttachBestLightVisitor_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* bestThusFar;                        // 10  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Visit(char* ref__p /* src: GUESS (medium) */); // sub_1405c94a0
    SKD_METHOD LightEffect__AttachBestLightVisitor* Destruct_1405c9be0(char flags /* src: GUESS (high) */); // sub_1405c9be0
};

static_assert(sizeof(LightEffect__AttachBestLightVisitor) == 0x18, "LightEffect__AttachBestLightVisitor layout");
static_assert(offsetof(LightEffect__AttachBestLightVisitor, bestThusFar) == 0x10, "LightEffect__AttachBestLightVisitor layout");
