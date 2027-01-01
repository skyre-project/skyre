// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: low) (constructs a global BSFixedString with null desc, registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331d820[];
extern "C" void sub_1417b1ef0();

extern "C" void sub_1400e5310() {
    static_object::String(g_EmptyFS, nullptr, sub_1417b1ef0);
}
