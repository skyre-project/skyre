// CharacterCollisionHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/CharacterCollisionHandler.cpp;
// keep it in step with the class file.
// REAL BASES: bhkCharacterCollisionHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkCharacterCollisionHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkCharacterCollisionHandler.h"

struct CharacterCollisionHandler;

struct bhkCharacterController;  // classhdr: method type
struct CharacterCollisionHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* HandleCharacterCollision;  // src: FO4_PDB
};
static_assert(sizeof(CharacterCollisionHandler_vtbl) == 0x10, "CharacterCollisionHandler vtable");

struct CharacterCollisionHandler : public bhkCharacterCollisionHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CharacterCollisionHandler();        // slot 000
    virtual void HandleCharacterCollision(bhkCharacterController* a2, bhkCharacterController* a3) override; // slot 001  retail: sub_1407931d0

    // flat union member was: const CharacterCollisionHandler_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_8[0x2];
    uint8_t sendMessages;                     // 0A  std::uint8_t  // src: FO4_PDB +0xA (old: unk0A)
    unsigned char _pad_B[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ProcessCollisionPair(bhkCharacterController* arFirstController /* name src: FO4_PDB */, bhkCharacterController* arSecondController /* name src: FO4_PDB */);               // sub_1407931d0
    SKD_METHOD CharacterCollisionHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140793440
    SKD_METHOD void* Construct();                       // sub_140793140
};

static_assert(sizeof(CharacterCollisionHandler) == 0x10, "CharacterCollisionHandler layout");
static_assert(offsetof(CharacterCollisionHandler, sendMessages) == 0x0A, "CharacterCollisionHandler layout");
