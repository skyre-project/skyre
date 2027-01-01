// bhkCharacterStateFlying -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterStateFlying.cpp;
// keep it in step with the class file.
// REAL BASES: bhkCharacterState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkCharacterState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkCharacterState.h"

struct hkpCharacterContext;
struct bhkCharacterStateFlying;

struct bhkCharacterStateFlying_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterStateFlying* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterStateFlying* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterStateFlying* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterStateFlying* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterStateFlying* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void (*Update_8)(bhkCharacterStateFlying* self, hkpCharacterContext* context, void* input, void* output);
};
static_assert(sizeof(bhkCharacterStateFlying_vtbl) == 0x48, "bhkCharacterStateFlying vtable");

struct bhkCharacterStateFlying : public bhkCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterStateFlying();          // slot 000
    virtual void GetType() override;                    // slot 003  retail: sub_1410c7c60
    virtual void Update_8(bhkCharacterController* a2) override; // slot 008  retail: sub_1410c7c70

    // flat union member was: const bhkCharacterStateFlying_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkCharacterStateFlying* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_141069980
};

static_assert(sizeof(bhkCharacterStateFlying) == 0x10, "bhkCharacterStateFlying layout");
static_assert(offsetof(bhkCharacterStateFlying, memSizeAndFlags) == 0x08, "bhkCharacterStateFlying layout");
static_assert(offsetof(bhkCharacterStateFlying, referenceCount) == 0x0A, "bhkCharacterStateFlying layout");
