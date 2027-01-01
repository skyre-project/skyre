// MagicTarget::ForEachActiveEffectVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicTarget/MagicTarget__ForEachActiveEffectVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicTarget__ForEachActiveEffectVisitor;

struct ActiveEffect;  // classhdr: method type
struct MagicTarget__ForEachActiveEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicTarget__ForEachActiveEffectVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(MagicTarget__ForEachActiveEffectVisitor_vtbl) == 0x10, "MagicTarget__ForEachActiveEffectVisitor vtable");

struct _A0x9a252de4__DispelBoundItemEffects;  // classhdr: method type
struct MagicMenuAddActiveEffectVisitor;  // classhdr: method type
struct MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicTarget__ForEachActiveEffectVisitor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect);       // slot 001  signature: slot_sigs.csv (CommonLib MagicTarget::ForEachActiveEffectVisitor::Accept(ActiveEffect*) -> BSContainer::ForEachResult (the enum as int32_t))

    // flat union member was: const MagicTarget__ForEachActiveEffectVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_140383d50();             // sub_140383d50
    SKD_METHOD void* Destruct_140384a70(char flags /* src: GUESS (medium) */); // sub_140384a70
    __declspec(noinline) char* Destruct_1405be3a0();              // sub_1405be3a0
    __declspec(noinline) void** Destruct_1405d4030();             // sub_1405d4030
    __declspec(noinline) void** Destruct_1405d4120();             // sub_1405d4120
    SKD_METHOD void** Destruct_140955ba0();             // sub_140955ba0
    SKD_METHOD void** ForEachActiveEffectVisitor();     // sub_1409ecf30
    SKD_METHOD _A0x9a252de4__DispelBoundItemEffects* Destruct_1405d46c0(char flags /* src: GUESS (high) bit 0 selects delete */); // sub_1405d46c0
    __declspec(noinline) MagicMenuAddActiveEffectVisitor* Destruct_1409566e0(unsigned int flags /* src: GUESS (medium) */); // sub_1409566e0
};

static_assert(sizeof(MagicTarget__ForEachActiveEffectVisitor) == 0x8, "MagicTarget__ForEachActiveEffectVisitor layout");
