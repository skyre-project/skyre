// name: AtExit_BSScatterTable_1431e9298  // src: GUESS (confidence: medium) (exit handler: BSScatterTable::Clear on the global table at 1431e9298)
// sub_14178b120 -- atexit destructor for the static object DAT_1431e9298: tail-calls its dtor sub_140456e00(&DAT_1431e9298).
#include "global_names.h"  // global names
extern "C" char DAT_1431e9298[];
extern "C" void BSScatterTable_Clear_56e00(void*);  // 140456e00
extern "C" void sub_14178b120() {
    BSScatterTable_Clear_56e00(engine_static_data);
}
