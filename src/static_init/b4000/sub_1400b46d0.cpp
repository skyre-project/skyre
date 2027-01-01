// name: _GLOBAL__sub_I_b4000  // src: GUESS (confidence: medium) (calls two global ctors on adjacent statics, then atexit-registers their combined dtor; compiler stat)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256038[];
extern "C" void CleanupGlobalRecordTable();  // 1417a4dc0

extern "C" void sub_1400b46d0() {
    static_object::Array(ConsoleMacroArray, CleanupGlobalRecordTable);
}
