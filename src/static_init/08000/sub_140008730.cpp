// name: StaticInit_BSTArray_14219df10  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173c9b0 for exit; used by MagicSystem::GetCannotCastString sub_1401537e0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14219df10[];
extern "C" void BSTArray_dtor_3c9b0();  // 14173c9b0

extern "C" void sub_140008730() {
    static_object::Array(EffectNoCastReasonsA, BSTArray_dtor_3c9b0);
}
