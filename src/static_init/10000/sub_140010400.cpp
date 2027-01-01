// name: StaticInit_BGSDynamicPersistenceManager_BSTArray_1421a3e30  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141741d10 for exit; used by BGSDynamicPersistenceManager::PromoteReference sub_1402049c0)
#include "static_object.h"

extern "C" char g_1421a3e30[];
extern "C" void BSTArray_dtor_41d10();  // 141741d10

extern "C" void sub_140010400() {
    static_object::Array(g_1421a3e30, BSTArray_dtor_41d10);
}
