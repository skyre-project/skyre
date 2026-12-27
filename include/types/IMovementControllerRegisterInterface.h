// IMovementControllerRegisterInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementControllerRegisterInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementControllerRegisterInterface;

struct IMovementInterface;  // classhdr: method type
struct IMovementControllerRegisterInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMovementControllerRegisterInterface* self, unsigned int flags);
    /* 001 */ void* RegisterInterface;  // src: LE_MAP
    /* 002 */ void* GetInterface;  // src: LE_MAP
    /* 003 */ void* GetInterface_3;  // src: LE_MAP
    /* 004 */ void* UnregisterInterface;  // src: LE_MAP
};
static_assert(sizeof(IMovementControllerRegisterInterface_vtbl) == 0x28, "IMovementControllerRegisterInterface vtable");

struct IMovementControllerRegisterInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementControllerRegisterInterface(); // slot 000
    virtual bool RegisterInterface(void* a2, IMovementInterface* a3); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetInterface();                        // slot 002  signature unknown
    virtual void* GetInterface_3(void* a2);             // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 8 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void UnregisterInterface(void* a2);         // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const IMovementControllerRegisterInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementControllerRegisterInterface* DeletingDtor(unsigned int flag);       // sub_141216c40
};

static_assert(sizeof(IMovementControllerRegisterInterface) == 0x8, "IMovementControllerRegisterInterface layout");
