// name: StaticInit_c5000_BSFixedString  // src: GUESS (confidence: low) (Calls BSFixedString ctor8 on a global, then registers an atexit destructor; a static-init thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c10[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417ae830();

extern "C" void sub_1400c5f70() {
    static_object::StringNoexcept(DAT_143259c10, str_Empty_19, sub_1417ae830);
}
