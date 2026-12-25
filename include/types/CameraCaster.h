// CameraCaster -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/CameraCaster.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkSerializable;  // classhdr: method type
struct Actor;  // classhdr: method type
struct CameraCaster {
    SKD_METHOD bool Pick(bhkSerializable* owner /* src: GUESS (medium) */, float* fromPt /* src: GUESS (medium) */, float* toPt /* src: GUESS (medium) */, void* hitOut__p, void* nearestOut__p, float castRadius /* src: GUESS (low) */); // sub_1405574f0
    SKD_METHOD bool KeepOutOfCharacter(Actor* actor /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float zMargin /* src: GUESS (low) */); // sub_140557ad0
};
