// name: BSSystemUtilitiesStrings::QInstance  // src: GUESS (confidence: high) (returns the function static BSSystemUtilitiesStrings; callers set message texts on it)
// sub_14159db80: thread-local lazy-init guard; returns &off_1420d9780 after ensuring per-thread init.
#include <intrin.h>
#include "function_static.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b522d8[];

extern "C" void*** sub_14159db80(void) {
    static StaticInterface<BSSystemUtilitiesStrings_vftable> strings;
    return (void***)&strings;
}
