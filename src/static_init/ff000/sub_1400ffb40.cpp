// name: InitStaticGlobals_ff000  // src: GUESS (confidence: medium) (runs two global-object init calls, then registers dtor via atexit static initializer shape)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3e80[];
extern "C" void sub_1417c10f0();

extern "C" void sub_1400ffb40() {
    static_object::Array(g_pElem, sub_1417c10f0);
}
