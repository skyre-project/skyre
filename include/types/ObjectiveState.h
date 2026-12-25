// ObjectiveState -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ObjectiveState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ObjectiveState {
    static SKD_METHOD char* GetEventSource();           // sub_14039c340
    SKD_METHOD long long RegisterEventSink();           // sub_14039b9a0
    SKD_METHOD void* ProcessEventSource();              // sub_14039b9d0
    SKD_METHOD void SendEvent(int eventId /* src: GUESS (high) */, int payload /* src: GUESS (medium) */); // sub_14039ba00
};
