// IMovementMessageInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementMessageInterface.cpp;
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

struct IMovementMessageInterface;

struct IMovementMessageInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementMessageInterface* self, unsigned int flags);
    /* 001 */ void* PostWarpToMessage;  // src: LE_MAP
    /* 002 */ void* PostMessage;  // src: LE_MAP
    /* 003 */ void* SendMessageA;  // src: LE_MAP
};
static_assert(sizeof(IMovementMessageInterface_vtbl) == 0x20, "IMovementMessageInterface vtable");

struct IMovementMessageInterface : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementMessageInterface();        // slot 000
    virtual void PostWarpToMessage();                   // slot 001  signature unknown
    virtual void PostMessage(void* a2);                 // slot 002  signature: slot_sigs.csv (LE_MAP: MovementControllerNPC::PostMessageA)
    virtual void SendMessageA(void* a2);                // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 1 retail implementation(s) read no more)

    // flat union member was: const IMovementMessageInterface_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementMessageInterface* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14079a6b0
};

static_assert(sizeof(IMovementMessageInterface) == 0x8, "IMovementMessageInterface layout");
