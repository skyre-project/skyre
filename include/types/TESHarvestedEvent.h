// TESHarvestedEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESHarvestedEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESHarvestedEvent {
    static SKD_METHOD void* GetEventSource();           // sub_1401ef160
    SKD_METHOD void ProcessEvent(void* b);              // sub_1401eec30
};
