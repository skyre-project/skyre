// ItemCrafted -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ItemCrafted.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ItemCrafted {
    static SKD_METHOD long long* GetEventSource();      // sub_140924920
    SKD_METHOD void* RegisterSink();                    // sub_140915fe0
    SKD_METHOD __int64 RemoveEventSink();               // sub_140916010
};
