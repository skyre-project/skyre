// name: StaticInit_AtExit_BSFixedString_1431e7650  // src: GUESS (confidence: high) (only registers sub_14178a0f0 for exit, which calls BSFixedString::Release; the global at 1431e7650; used by TESNPC::PrepareHeadGeometry sub_1403c36c0)
#include "static_object.h"

extern "C" void sub_14178a0f0();

extern "C" void sub_140080550() {
    crt_atexit(sub_14178a0f0);
}
