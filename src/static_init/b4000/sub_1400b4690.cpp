// name: StaticInit_b4000_Globals  // src: GUESS (confidence: low) (constructs two adjacent globals via ctors, then atexit-registers their combined dtor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256050[];
extern "C" void sub_1417a4d30();

extern "C" void sub_1400b4690() {
    static_object::Array(ConsoleHotkeyArray, sub_1417a4d30);
}
