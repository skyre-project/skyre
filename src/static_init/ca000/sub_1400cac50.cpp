// name: StaticInit_AtExit_Actor_BSFixedString_14325a758  // src: GUESS (confidence: high) (only registers sub_1417b0480 for exit, which calls BSFixedString::Release; the global at 14325a758; used by Actor::SetTypedFormSlotWithStrings sub_140a679b0)
#include "static_object.h"

extern "C" void sub_1417b0480();

extern "C" void sub_1400cac50() {
    crt_atexit(sub_1417b0480);
}
