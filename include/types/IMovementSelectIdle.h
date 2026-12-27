// IMovementSelectIdle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSelectIdle.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementSelectIdle;

struct IMovementSelectIdle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementSelectIdle* self, unsigned int flags);
    /* 001 */ void* SelectIdle;  // src: LE_MAP
    /* 002 */ void* GetAnimationAverageRotationSpeed;  // src: LE_MAP
    /* 003 */ void* PlayIdle;  // src: LE_MAP
    /* 004 */ void* FlushIdle;  // src: LE_MAP
    /* 005 */ void* IsWaitingForIdle;  // src: LE_MAP
};
static_assert(sizeof(IMovementSelectIdle_vtbl) == 0x30, "IMovementSelectIdle vtable");

struct IMovementSelectIdle : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSelectIdle();              // slot 000
    virtual bool SelectIdle(void* a2, void* a3, void* a4); // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 1 retail implementation(s) read no more)
    virtual void GetAnimationAverageRotationSpeed();    // slot 002  signature unknown
    virtual void PlayIdle();                            // slot 003  signature unknown
    virtual void FlushIdle();                           // slot 004  signature unknown
    virtual bool IsWaitingForIdle();                    // slot 005  signature: slot_sigs.csv (LE_MAP: MovementControllerNPC::IsWaitingForIdle)

    // flat union member was: const IMovementSelectIdle_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSelectIdle* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14079a770
};

static_assert(sizeof(IMovementSelectIdle) == 0x8, "IMovementSelectIdle layout");
