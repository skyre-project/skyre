// ActiveEffect::ForEachHitEffectVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/ActiveEffect/ActiveEffect__ForEachHitEffectVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActiveEffect__ForEachHitEffectVisitor;

struct ActiveEffect__ForEachHitEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActiveEffect__ForEachHitEffectVisitor* self, unsigned int flags);
    /* 001 */ void* operator_;
};
static_assert(sizeof(ActiveEffect__ForEachHitEffectVisitor_vtbl) == 0x10, "ActiveEffect__ForEachHitEffectVisitor vtable");

struct _A0xfba8dc38__StopHitEffectsVisitor;  // classhdr: method type
struct AttachLightHitEffectVisitor;  // classhdr: method type
struct ActiveEffect__ForEachHitEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActiveEffect__ForEachHitEffectVisitor(); // slot 000
    virtual void operator_();                           // slot 001  signature unknown

    // flat union member was: const ActiveEffect__ForEachHitEffectVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActiveEffect__ForEachHitEffectVisitor* Destruct_1405beca0(char flags /* src: GUESS (medium) */); // sub_1405beca0
    SKD_METHOD _A0xfba8dc38__StopHitEffectsVisitor* Destruct_1405becd0(char flags /* src: GUESS (medium) */); // sub_1405becd0
    SKD_METHOD AttachLightHitEffectVisitor* Destruct_1405c9c10(char flags /* src: GUESS (medium) */); // sub_1405c9c10
};

static_assert(sizeof(ActiveEffect__ForEachHitEffectVisitor) == 0x8, "ActiveEffect__ForEachHitEffectVisitor layout");
