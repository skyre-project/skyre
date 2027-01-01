// bhkCharacterStateInAir -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterStateInAir.cpp;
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
struct bhkCharacterStateInAir;

struct bhkCharacterStateInAir_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterStateInAir* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterStateInAir* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterStateInAir* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterStateInAir* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterStateInAir* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void* Update_8;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkCharacterStateInAir_vtbl) == 0x48, "bhkCharacterStateInAir vtable");

struct bhkCharacterStateInAir : public bhkCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterStateInAir();           // slot 000
    virtual void GetType() override;                    // slot 003  retail: sub_1410c7cb0
    virtual void Update_8(bhkCharacterController* a2) override; // slot 008  retail: sub_1410c7cc0

    // flat union member was: const bhkCharacterStateInAir_vtbl* vtbl;      // classhdr: vtable access

    uint64_t unk10;                           // 10  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(char* self__p /* src: GUESS (medium) */);           // sub_1410c7cc0
    __declspec(noinline) bhkCharacterStateInAir* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1410c7f70
};

static_assert(sizeof(bhkCharacterStateInAir) == 0x18, "bhkCharacterStateInAir layout");
static_assert(offsetof(bhkCharacterStateInAir, memSizeAndFlags) == 0x08, "bhkCharacterStateInAir layout");
static_assert(offsetof(bhkCharacterStateInAir, referenceCount) == 0x0A, "bhkCharacterStateInAir layout");
static_assert(offsetof(bhkCharacterStateInAir, unk10) == 0x10, "bhkCharacterStateInAir layout");
