// name: StaticInit_BSTArray_143210ed0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417916d0 for exit; used by sub_140596780)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143210ed0[];
extern "C" void DestroyGlobalRecordTable();  // 1417916d0

extern "C" void sub_140091ce0() {
    static_object::Array(g_pArrayElem, DestroyGlobalRecordTable);
}
