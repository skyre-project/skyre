// SitSleepIdleHandlerHelper -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/SitSleepIdleHandlerHelper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct SitSleepIdleHandlerHelper {
    SKD_METHOD void SetActorSitSleepState(Actor* actor /* src: GUESS (medium) */, int newState /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_1407246a0
};
