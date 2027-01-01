// name: StaticInit_BSTArray_14369ade8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173bde0 for exit; used by RebuildEnabledEntryList sub_1415e0fb0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ade8[];
extern "C" void sub_14173bde0();

extern "C" void sub_140007a30() {
    static_object::Array(g_pRecord_2, sub_14173bde0);
}
