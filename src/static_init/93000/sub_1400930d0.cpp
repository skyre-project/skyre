// name: StaticInit_BSTArray_143211a08  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792100 for exit; used by BSAudioManager::RecordActorSound sub_1405e8840)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211a08[];
extern "C" void BSTArray_dtor_92100();  // 141792100

extern "C" void sub_1400930d0() {
    static_object::ReservedArray(g_ReinitStaticHolder_data, 8, 0x18, BSTArray_dtor_92100);
}
