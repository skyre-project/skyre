// name: StaticInit_AtExit_Object_143230778  // src: GUESS (confidence: medium) (only registers sub_1417961e0 for exit, which hands it to sub_141796217; the global at 143230778; used by SinkRegistry::RegisterSink sub_1401806a0)
#include "static_object.h"

extern "C" void sub_1417961e0();

extern "C" void sub_14009d4e0() {
    crt_atexit(sub_1417961e0);
}
