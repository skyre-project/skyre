// bhkCharacterStateJumping -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterStateJumping.cpp;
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
struct bhkCharacterStateJumping;

struct bhkCharacterStateJumping_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterStateJumping* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterStateJumping* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterStateJumping* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterStateJumping* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterStateJumping* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void* Update_8;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkCharacterStateJumping_vtbl) == 0x48, "bhkCharacterStateJumping vtable");

struct bhkCharacterStateJumping : public bhkCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterStateJumping();         // slot 000
    virtual void GetType() override;                    // slot 003  retail: sub_1410c8020
    virtual void Update_8(bhkCharacterController* a2) override; // slot 008  retail: sub_1410c8030

    // flat union member was: const bhkCharacterStateJumping_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(char* self__p /* src: GUESS (high) */);           // sub_1410c8030
    __declspec(noinline) bhkCharacterStateJumping* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1410c8210
};

static_assert(sizeof(bhkCharacterStateJumping) == 0x10, "bhkCharacterStateJumping layout");
static_assert(offsetof(bhkCharacterStateJumping, memSizeAndFlags) == 0x08, "bhkCharacterStateJumping layout");
static_assert(offsetof(bhkCharacterStateJumping, referenceCount) == 0x0A, "bhkCharacterStateJumping layout");
