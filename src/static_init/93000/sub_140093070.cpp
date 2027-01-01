// name: StaticInit_AtExit_TESFormArray_1420b4a00  // src: GUESS (confidence: high) (only registers sub_1417920a0 for exit, which calls TESFormArray::Clear; the global at 1420b4a00; used by UpdateWeatherAmbientSounds sub_1405e8e30)
#include "static_object.h"

extern "C" void sub_1417920a0();

extern "C" void sub_140093070() {
    crt_atexit(sub_1417920a0);
}
