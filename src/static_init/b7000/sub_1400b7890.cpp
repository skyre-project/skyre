// name: StaticInit_AtExit_GiftMenu_Object_143256690  // src: GUESS (confidence: medium) (only registers sub_1417a64a0 for exit, which hands it to sub_1417a64c6; the global at 143256690; used by GiftMenu::ProcessMessage sub_14092ed20)
#include "static_object.h"

extern "C" void sub_1417a64a0();

extern "C" void sub_1400b7890() {
    crt_atexit(sub_1417a64a0);
}
