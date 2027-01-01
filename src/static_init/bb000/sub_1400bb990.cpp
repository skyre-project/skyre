// name: StaticInit_AtExit_MainMenu_Object_143258398  // src: GUESS (confidence: medium) (only registers sub_1417a8690 for exit, which cleans up; the global at 143258398; used by MainMenu::PlayMenuMusic sub_14095ea10)
#include "static_object.h"

extern "C" void sub_1417a8690();

extern "C" void sub_1400bb990() {
    crt_atexit(sub_1417a8690);
}
