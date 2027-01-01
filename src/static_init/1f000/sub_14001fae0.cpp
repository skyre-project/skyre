// name: StaticInit_AtExit_TESNPC_ClearNodeChain_1431e0538  // src: GUESS (confidence: high) (only registers sub_14174b9f0 for exit, which calls ClearNodeChain; the global at 1431e0538; used by TESNPC::~TESNPC sub_1403bbb40)
#include "static_object.h"

extern "C" void sub_14174b9f0();

extern "C" void sub_14001fae0() {
    crt_atexit(sub_14174b9f0);
}
