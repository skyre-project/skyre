// name: StaticInit_AtExit_Object_1420ce600  // src: GUESS (confidence: medium) (only registers sub_1417b1800 for exit, which cleans up; the global at 1420ce600; used by GFxFontResource::CreateFontResource sub_140e199b0)
#include "static_object.h"

extern "C" void sub_1417b1800();

extern "C" void sub_1400e48c0() {
    crt_atexit(sub_1417b1800);
}
