// AutoRegisterMovementArbiterCreator -- layout inferred: the class TEMPLATE AutoRegisterMovementArbiterCreator<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AutoRegisterMovementArbiterCreator.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterCreator (the family header of AutoRegisterCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterCreator.h"

struct AutoRegisterMovementArbiterCreator;

struct AutoRegisterMovementArbiterCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterMovementArbiterCreator* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterMovementArbiterCreator_vtbl) == 0x10, "AutoRegisterMovementArbiterCreator vtable");

struct AutoRegisterMovementArbiterCreator : public AutoRegisterCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterMovementArbiterCreator(); // slot 000

    // flat union member was: const AutoRegisterMovementArbiterCreator_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterMovementArbiterCreator* DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_1411d30a0
    SKD_METHOD AutoRegisterMovementArbiterCreator* DeletingDtor_MovementPostUpdateArbiter(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14121b770
    SKD_METHOD AutoRegisterMovementArbiterCreator* DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_141223600
    SKD_METHOD AutoRegisterMovementArbiterCreator* DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_141224790
    SKD_METHOD AutoRegisterMovementArbiterCreator* DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141230960
};

static_assert(sizeof(AutoRegisterMovementArbiterCreator) == 0x8, "AutoRegisterMovementArbiterCreator layout");
