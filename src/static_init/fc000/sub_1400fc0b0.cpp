#include "global_names.h"
// name: InitBethesdaNetUrlSeparatorLength  // src: GUESS (confidence: medium) (CRT$XCU initialiser stores constant 3, the wcslen of L":/", into one global)
// sub_1400fc0b0 -- .CRT$XCU static initialiser of a Bethesda.net library global
// Bethesda.net stub: retail: DAT_1420d6240 = sub_14128ebf0(L"://") -- the library's wcslen, value 3 (used by the
// library's URL parser). This stores the same 3 without calling library code.
extern "C" void* DAT_1420d6240;

extern "C" void sub_1400fc0b0(void) {
    g_uiSchemeSeparatorLength = (void*)(unsigned long long)3;   // wcslen(L"://")
}
