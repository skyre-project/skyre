// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: low) (Calls BSFixedString ctor8 on a global, then atexit-registers its destructor; a static-init thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259df8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aec70();

extern "C" void sub_1400c6d20() {
    static_object::StringNoexcept(DAT_143259df8, str_Empty_19, sub_1417aec70);
}
