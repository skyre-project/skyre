// Compass -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Compass.cpp;
// keep it in step with the class file.
// REAL BASES: HUDObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDObject.h"

struct Compass;

struct FxDelegateArgs;  // classhdr: method type
struct Compass_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Compass* self, unsigned int flags);
    /* 001 */ void (*Update)(Compass* self);
    /* 002 */ bool (*ProcessMessage)(Compass* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(Compass* self, void* params);
    /* 004 */ void (*CleanUp)(Compass* self);
};
static_assert(sizeof(Compass_vtbl) == 0x28, "Compass vtable");

struct Compass : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Compass();                          // slot 000
    virtual SKD_METHOD void Update() override;          // slot 001  sub_1409385b0
    virtual void RegisterHUDComponent(FxDelegateArgs* params) override; // slot 003  retail: sub_1409388c0

    // flat union member was: const Compass_vtbl* vtbl;                     // classhdr: vtable access

    clib::GFxValue compassTargetData;         // 28  GFxValue

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long RegisterHUDComponent_1409388c0(FxDelegateArgs* params__p /* src: GUESS (low) */); // sub_1409388c0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14093bc60
};

static_assert(sizeof(Compass) == 0x40, "Compass layout");
static_assert(offsetof(Compass, view) == 0x08, "Compass layout");
static_assert(offsetof(Compass, root) == 0x10, "Compass layout");
static_assert(offsetof(Compass, compassTargetData) == 0x28, "Compass layout");
