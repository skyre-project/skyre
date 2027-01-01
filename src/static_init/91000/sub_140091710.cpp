// name: StaticInit_AtExit_Object_143204d18  // src: GUESS (confidence: medium) (only registers sub_141790f10 for exit, which cleans up; the global at 143204d18; used by LoginMenu::loginMenu::~loginMenu sub_14057b830)
#include "static_object.h"

extern "C" void AtExit_DestroyLoginMenuObject();

extern "C" void sub_140091710() {
    crt_atexit(AtExit_DestroyLoginMenuObject);
}
