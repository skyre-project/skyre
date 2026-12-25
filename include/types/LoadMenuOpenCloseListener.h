// LoadMenuOpenCloseListener -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/generic/_A0x64c0a5c9/LoadMenuOpenCloseListener.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MenuOpenCloseEvent;  // classhdr: method type
struct LoadMenuOpenCloseListener {
    SKD_METHOD BSEventNotifyControl ProcessEvent(MenuOpenCloseEvent* entry /* src: GUESS (low) first qword matched against a type vtable */); // sub_1405e82e0
};
