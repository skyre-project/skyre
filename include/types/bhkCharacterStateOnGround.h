// bhkCharacterStateOnGround -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterStateOnGround.cpp;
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
struct bhkCharacterStateOnGround;

struct bhkCharacterStateOnGround_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterStateOnGround* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCharacterStateOnGround* self);
    /* 002 */ void (*calcContentStatistics)(bhkCharacterStateOnGround* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(bhkCharacterStateOnGround* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(bhkCharacterStateOnGround* self, hkpCharacterContext* context, void* input, void* output);
    /* 008 */ void* Update_8;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkCharacterStateOnGround_vtbl) == 0x48, "bhkCharacterStateOnGround vtable");

struct bhkCharacterStateOnGround : public bhkCharacterState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterStateOnGround();        // slot 000
    virtual void GetType() override;                    // slot 003  retail: sub_1410c82c0
    virtual void Update_8(bhkCharacterController* a2) override; // slot 008  retail: sub_1410c82d0

    // flat union member was: const bhkCharacterStateOnGround_vtbl* vtbl;   // classhdr: vtable access

    uint8_t killVelocityOnLaunch;             // 10  std::uint8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update(char* controller__p /* src: GUESS (medium) */);           // sub_1410c82d0
    __declspec(noinline) bhkCharacterStateOnGround* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1410c87f0
};

static_assert(sizeof(bhkCharacterStateOnGround) == 0x18, "bhkCharacterStateOnGround layout");
static_assert(offsetof(bhkCharacterStateOnGround, memSizeAndFlags) == 0x08, "bhkCharacterStateOnGround layout");
static_assert(offsetof(bhkCharacterStateOnGround, referenceCount) == 0x0A, "bhkCharacterStateOnGround layout");
static_assert(offsetof(bhkCharacterStateOnGround, killVelocityOnLaunch) == 0x10, "bhkCharacterStateOnGround layout");
