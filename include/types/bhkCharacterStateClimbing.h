// bhkCharacterStateClimbing -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterStateClimbing.cpp;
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
struct bhkCharacterStateClimbing;

struct bhkCharacterStateClimbing_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterStateClimbing* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterStateClimbing* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterStateClimbing* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterStateClimbing* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterStateClimbing* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void (*Update_8)(bhkCharacterStateClimbing* self, hkpCharacterContext* context, void* input, void* output);
};
static_assert(sizeof(bhkCharacterStateClimbing_vtbl) == 0x48, "bhkCharacterStateClimbing vtable");

struct bhkCharacterController;  // classhdr: method type
struct bhkCharacterStateClimbing : public bhkCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterStateClimbing();        // slot 000
    virtual void GetType() override;                    // slot 003  retail: sub_1410c7c10
    virtual void Update_8(bhkCharacterController* a2) override; // slot 008  retail: sub_1410c7c20

    // flat union member was: const bhkCharacterStateClimbing_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkCharacterStateClimbing* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1410698f0
    SKD_METHOD void Update_1410c7c20(bhkCharacterController* controller /* src: GUESS (high) */); // sub_1410c7c20
};

static_assert(sizeof(bhkCharacterStateClimbing) == 0x10, "bhkCharacterStateClimbing layout");
static_assert(offsetof(bhkCharacterStateClimbing, memSizeAndFlags) == 0x08, "bhkCharacterStateClimbing layout");
static_assert(offsetof(bhkCharacterStateClimbing, referenceCount) == 0x0A, "bhkCharacterStateClimbing layout");
