// LocationDiscovery -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/LocationDiscovery.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LocationDiscoveryEventSource;  // classhdr: method type
struct LocationDiscovery {
    static SKD_METHOD LocationDiscoveryEventSource* GetEventSource(); // sub_14076ee80
    SKD_METHOD long long RegisterForEvents();           // sub_14073e1e0
    SKD_METHOD long long SendDiscoveryEvent(void* argB__p); // sub_140762340
};
