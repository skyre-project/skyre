// name: StaticInit_BSTArray_1421a3f08  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141742460 for exit; used by BGSModelTable::LoadModelSlots sub_140213f10)
#include "static_object.h"

extern "C" char g_1421a3f08[];
extern "C" void BSTArray_dtor_42460();  // 141742460

extern "C" void sub_140010e30() {
    static_object::Array(g_1421a3f08, BSTArray_dtor_42460);
}
