// Rumble -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/interface/menus/Rumble.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Rumble {
    static SKD_METHOD unsigned AddContinuousRumble(int kind /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140cee0a0
    static SKD_METHOD void AddDiscreteRumble(int which, float x, float y); // sub_140cee260
    static SKD_METHOD void ModifyContinuous(int key /* src: GUESS (high) */, float value /* src: GUESS (high) */); // sub_140cee410
    static SKD_METHOD unsigned long Update(float dt /* src: GUESS (high) */); // sub_140cee700
    static SKD_METHOD unsigned long DisableRumble();    // sub_140ceea80
    static SKD_METHOD void KillSDM();                   // sub_140cedf30
};
