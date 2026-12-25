// name: BSScript_Variant_AtExit  // src: GUESS (confidence: medium) (atexit-style wrapper calling Variant::Clear on DAT_143259160; global used by many BSScript natives)
// sub_1417ad9c0: calls sub_141491a00(&DAT_143259160) under an EH scope.
#include "global_names.h"  // global names
struct Variant;
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" char DAT_143259160[];

extern "C" void sub_1417ad9c0(void) {
    try {
        BSScript_Variable_Cleanup((Variant*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    } catch (...) {
        throw;
    }
}
