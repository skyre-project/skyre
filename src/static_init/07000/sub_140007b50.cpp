// name: StaticInit_BSTArray_14369ae78  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173c030 for exit; used by BSPlatform::DispatchListenerEvent sub_1415bb460)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ae78[];
extern "C" void BSTArray_dtor_3c030();  // 14173c030

extern "C" void sub_140007b50() {
    static_object::Array(g_pEntry_3, BSTArray_dtor_3c030);
}
