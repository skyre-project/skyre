// name: StaticInit_AtExit_GFxLoadProcess_Object_1420cdfe8  // src: GUESS (confidence: medium) (only registers sub_1417b16b0 for exit, which cleans up; the global at 1420cdfe8; used by GFxLoadProcess::AddFontDataResource sub_140df82c0)
#include "static_object.h"

extern "C" void sub_1417b16b0();

extern "C" void sub_1400e4740() {
    crt_atexit(sub_1417b16b0);
}
