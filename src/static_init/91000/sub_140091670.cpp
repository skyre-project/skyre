// name: StaticInit_LoginMenu_BSTArray_143204db8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141790de0 for exit; used by LoginMenu_ResetGlobals sub_14057c860)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204db8[];
extern "C" void BSTArray_dtor_90de0();  // 141790de0

extern "C" void sub_140091670() {
    static_object::Array(g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator, BSTArray_dtor_90de0);
}
