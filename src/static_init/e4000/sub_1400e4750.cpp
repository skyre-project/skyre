// name: StaticInit_AtExit_Object_1420ce050  // src: GUESS (confidence: medium) (only registers sub_1417b16f0 for exit, which cleans up; the global at 1420ce050; used by GFxGradientData::CreateGradientResourceData sub_140e04db0)
#include "static_object.h"

extern "C" void sub_1417b16f0();

extern "C" void sub_1400e4750() {
    crt_atexit(sub_1417b16f0);
}
