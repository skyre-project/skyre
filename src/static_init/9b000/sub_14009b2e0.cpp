// name: StaticInit_AtExit_Object_143230760  // src: GUESS (confidence: medium) (only registers sub_141794980 for exit, which hands it to sub_1417949af; the global at 143230760; used by Precipitation::Update sub_14040eed0)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCounted_Static_Deinit();

extern "C" void sub_14009b2e0() {
    crt_atexit(ReleaseGlobalRefCounted_Static_Deinit);
}
