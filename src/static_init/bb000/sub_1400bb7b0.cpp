// name: StaticInit_AtExit_MainMenu_Object_143258250  // src: GUESS (confidence: medium) (only registers sub_1417a84c0 for exit, which cleans up; the global at 143258250; used by StartMenu::StartMenu sub_140957e10)
#include "static_object.h"

extern "C" void AtExit_DestroyStartMenuObject();

extern "C" void sub_1400bb7b0() {
    crt_atexit(AtExit_DestroyStartMenuObject);
}
