// ActorItemEquipped -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ActorItemEquipped.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct ActorItemEquipped {
    SKD_METHOD void NotifyOfEquip(Actor* candidate /* src: GUESS (low) */); // sub_1406b70f0
};
