// name: StaticInit_AtExit_Object_1420b4c00  // src: GUESS (confidence: medium) (only registers sub_1417920b0 for exit, which cleans up; the global at 1420b4c00; used by UpdateNearbyRefAmbientState sub_1405e8b80)
#include "static_object.h"

extern "C" void sub_1417920b0();

extern "C" void sub_140093080() {
    crt_atexit(sub_1417920b0);
}
