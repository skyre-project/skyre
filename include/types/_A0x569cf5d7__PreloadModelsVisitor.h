// ?A0x569cf5d7::PreloadModelsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESModel;
struct TESObjectWEAP;
struct _A0x569cf5d7__PreloadModelsVisitor;

struct _A0x569cf5d7__PreloadModelsVisitor_vtbl {
    /* 000 */ void (*VisitModel)(_A0x569cf5d7__PreloadModelsVisitor* self, TESModel* model);
    /* 001 */ void (*VisitWeapon)(_A0x569cf5d7__PreloadModelsVisitor* self, TESObjectWEAP* weapon);
};
static_assert(sizeof(_A0x569cf5d7__PreloadModelsVisitor_vtbl) == 0x10, "_A0x569cf5d7__PreloadModelsVisitor vtable");

struct _A0x569cf5d7__PreloadModelsVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x569cf5d7__PreloadModelsVisitor(); // slot 000
    virtual void VisitWeapon(TESObjectWEAP* weapon);    // slot 001

    // flat union member was: const _A0x569cf5d7__PreloadModelsVisitor_vtbl* vtbl; // classhdr: vtable access

    void* queued;                             // 08  // src: FO4_PDB (confidence: medium) PreloadModelsVisitor::pQueued (only data member, the queued collection that receives requests)
};

static_assert(sizeof(_A0x569cf5d7__PreloadModelsVisitor) == 0x10, "_A0x569cf5d7__PreloadModelsVisitor layout");
static_assert(offsetof(_A0x569cf5d7__PreloadModelsVisitor, queued) == 0x08, "_A0x569cf5d7__PreloadModelsVisitor layout");
