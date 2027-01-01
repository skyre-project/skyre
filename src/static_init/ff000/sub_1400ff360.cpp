// name: StaticInit_AtExit_Object_1433d3ca0  // src: GUESS (confidence: medium) (only registers sub_1417c0c80 for exit, which hands it to sub_1417c0caf; the global at 1433d3ca0; used by TESWaterSystem::AddWater sub_14052afb0)
#include "static_object.h"

extern "C" void sub_1417c0c80();

extern "C" void sub_1400ff360() {
    crt_atexit(sub_1417c0c80);
}
