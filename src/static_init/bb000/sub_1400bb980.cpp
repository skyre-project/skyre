// name: StaticInit_AtExit_ReleaseGlobalBuffer_17a8630_1432583a8  // src: GUESS (confidence: high) (only registers sub_1417a8630 for exit, which is ReleaseGlobalBuffer_17a8630; the global at 1432583a8; used by MainMenu::AdvanceMovie sub_1409581e0)
#include "static_object.h"

extern "C" void sub_1417a8630();

extern "C" void sub_1400bb980() {
    crt_atexit(sub_1417a8630);
}
