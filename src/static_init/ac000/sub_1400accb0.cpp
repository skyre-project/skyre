// name: StaticInit_ac000_GlobalArray  // src: GUESS (confidence: low) (constructs two globals, reserves a 0x200-capacity array with allocator functor, then registers atexi)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432529b0[];
extern "C" void BSTArray_dtor_a0ad0();  // 1417a0ad0

extern "C" void sub_1400accb0() {
    static_object::ReservedArray(g_HealthDamageFunctor_QueueDamageEntry_data, 512, 0x10, BSTArray_dtor_a0ad0);
}
