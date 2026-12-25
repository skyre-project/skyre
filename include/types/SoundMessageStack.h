// SoundMessageStack -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/SoundMessageStack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SoundMessageStack {
    SKD_METHOD void Push(void* pending__p);             // sub_140cd50a0
    SKD_METHOD void* Pop();                             // sub_140cd5130
    SKD_METHOD long long DrainPendingNodes();           // sub_140cd5210
};
