// name: StaticInit_AtExit_BGSRefAlias_BGSRefAlias_ResetFillEntries_14209a4a0  // src: GUESS (confidence: high) (only registers sub_14174b5d0 for exit, which calls BGSRefAlias::ResetFillEntries; the global at 14209a4a0; used by BGSRefAlias::Load sub_1403a0490)
#include "static_object.h"

extern "C" void sub_14174b5d0();

extern "C" void sub_14001f400() {
    crt_atexit(sub_14174b5d0);
}
