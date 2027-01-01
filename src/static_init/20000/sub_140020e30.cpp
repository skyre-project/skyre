// name: StaticInit_ConstructPairAndAtexit  // src: GUESS (confidence: medium) (constructs two globals in place via sub_140ce0cb0 and sub_140ce0970, then registers sub_14174c4f0 wi)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0780;
extern "C" void BSTArray_dtor_4c4f0();  // 14174c4f0

extern "C" void sub_140020e30() {
    static_object::Array(&g_TESQuest_FillRefAlias_BSTArrayHeapAllocator, BSTArray_dtor_4c4f0);
}
