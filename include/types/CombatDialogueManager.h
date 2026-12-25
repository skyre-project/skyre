// CombatDialogueManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatDialogueManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatController;  // classhdr: method type
struct Actor;  // classhdr: method type
struct CombatDialogueManager {
    SKD_METHOD unsigned char StartDialogue(CombatController* request /* src: GUESS (medium) */, unsigned extra0 /* src: GUESS (low) */, unsigned extra1 /* src: GUESS (low) */, unsigned char extraFlag /* src: GUESS (low) */); // sub_140816f90
    SKD_METHOD unsigned long long StartDialogue_140817110(Actor* speaker /* src: GUESS (high) */, Actor* target /* src: GUESS (high) */, int type /* src: GUESS (high) */, int subtype /* src: GUESS (high) */, char interrupts /* src: GUESS (medium) */, CombatController* combat /* src: GUESS (high) */); // sub_140817110
};
