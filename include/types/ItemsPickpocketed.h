// ItemsPickpocketed -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ItemsPickpocketed.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ItemsPickpocketed {
    static SKD_METHOD char* GetEventSource();           // sub_140915710
    SKD_METHOD long long RegisterEventSink();           // sub_14090fbd0
    SKD_METHOD long long RegisterEventSink_14090fc00(); // sub_14090fc00
};
