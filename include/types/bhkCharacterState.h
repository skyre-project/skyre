// bhkCharacterState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterState.cpp;
// keep it in step with the class file.
// REAL BASES: hkpCharacterState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCharacterState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpCharacterState.h"

struct hkpCharacterContext;
struct bhkCharacterState;

struct bhkCharacterController;  // classhdr: method type
struct bhkCharacterState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterState* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterState* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterState* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterState* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void (*Update_8)(bhkCharacterState* self, hkpCharacterContext* context, void* input, void* output);
};
static_assert(sizeof(bhkCharacterState_vtbl) == 0x48, "bhkCharacterState vtable");

struct bhkCharacterState : public hkpCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterState();                // slot 000
    virtual void Update(hkpCharacterContext* context, void* input, void* output) override; // slot 006  retail: sub_14106aa00
    virtual void Change(hkpCharacterContext* context, void* input, void* output) override; // slot 007  retail: sub_14106a9f0
    virtual void Update_8(bhkCharacterController* a2);  // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const bhkCharacterState_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkCharacterState* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_141069860
};

static_assert(sizeof(bhkCharacterState) == 0x10, "bhkCharacterState layout");
static_assert(offsetof(bhkCharacterState, memSizeAndFlags) == 0x08, "bhkCharacterState layout");
static_assert(offsetof(bhkCharacterState, referenceCount) == 0x0A, "bhkCharacterState layout");
