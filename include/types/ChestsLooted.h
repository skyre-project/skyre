// ChestsLooted -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ChestsLooted.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ChestsLooted {
    static SKD_METHOD char* GetEventSource();           // sub_140915620
    SKD_METHOD __int64 RegisterEventSink();             // sub_14090fb70
    SKD_METHOD long long ForwardToEventSource();        // sub_14090fba0
};
