// BSInputEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsinput/BSInputEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct AmiiboEvent;  // classhdr: method type
struct MotionGestureEvent;  // classhdr: method type
struct BSInputEvent {
    SKD_METHOD AmiiboEvent* Construct_140cf9a40();      // sub_140cf9a40
    SKD_METHOD MotionGestureEvent* Construct_140cfa030(); // sub_140cfa030
};
