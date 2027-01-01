// name: StaticInit_AtExit_BGSRefAlias_BGSRefAlias_ClearElementArray_14209a410  // src: GUESS (confidence: high) (only registers sub_14174b5e0 for exit, which calls BGSRefAlias::ClearElementArray; the global at 14209a410; used by BGSRefAlias::Load sub_1403a0490)
#include "static_object.h"

extern "C" void sub_14174b5e0();

extern "C" void sub_14001f410() {
    crt_atexit(sub_14174b5e0);
}
