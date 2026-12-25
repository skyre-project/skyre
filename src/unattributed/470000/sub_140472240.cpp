// name: EnableSingletonSubsystems  // src: GUESS (confidence: low) (fetches two singletons via sub_140472700, calls vtable slot 0 with arg 1 on each)
// sub_140472240: fetch two singletons via sub_140472700; call vslot0(obj,1) on each (second one tail-returned).
#include "polymorphic_object.h"
#include "types/BGSProcedureTyped.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431ec7f0[];
extern "C" char DAT_1431ec7f8[];
extern "C" BGSProcedureTyped* BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(void*);  // 140472700

extern "C" void* sub_140472240(void) {
    BGSProcedureTyped* firstSingleton = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(BGSProcedureTyped_BGSProcedureBase_kProcedureFollowParamTypes_ProcedureTypeName);  // src: GUESS (medium)
    if (firstSingleton)
        ((PolymorphicObject*)firstSingleton)->DeletingDtor(1);
    BGSProcedureTyped* secondSingleton = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(BGSProcedureTyped_kProcedureFollowToParamTypes_ProcedureTypeName);  // src: GUESS (medium)
    if (secondSingleton)
        return ((PolymorphicObject*)secondSingleton)->DeletingDtor(1);
    return secondSingleton;  // src: GUESS (low)
}
