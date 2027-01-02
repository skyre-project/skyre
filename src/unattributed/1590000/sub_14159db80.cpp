// name: BSSystemUtilitiesStrings::QInstance  // src: GUESS (confidence: high) (returns the function static BSSystemUtilitiesStrings; callers set message texts on it)
// sub_14159db80: thread-local lazy-init guard; returns &off_1420d9780 after ensuring per-thread init.
#include <intrin.h>
#include "function_static.h"
#include "types/BSSystemUtilitiesStrings.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b522d8[];

namespace {
// The system's message texts: SetString makes them, ReleaseEntries frees all 19.
struct Text {
    char* text;
    constexpr Text() : text(nullptr) {}
};
struct StaticUtilitiesStrings : StaticInterface<BSSystemUtilitiesStrings_vftable> {
    Text strings[19];  // 08
    constexpr StaticUtilitiesStrings() {}
};
static_assert(sizeof(StaticUtilitiesStrings) == sizeof(BSSystemUtilitiesStrings), "BSSystemUtilitiesStrings layout");
}

extern "C" void*** sub_14159db80(void) {
    static StaticUtilitiesStrings strings;
    return (void***)&strings;
}
