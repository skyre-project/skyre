// name: ResetPairedSingletons  // src: GUESS (confidence: low) (fetches two global singletons, calls vtable slot 0 with arg 1 on each, returns second result)
// sub_140487940: fetch two singletons via sub_140472700 and invoke vtable slot 0 (obj, 1) on each; tail-returns the second result.
#include "polymorphic_object.h"
#include "types/BGSProcedureTyped.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431ec950[];
extern "C" char DAT_1431ec958[];
extern "C" BGSProcedureTyped* BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(void*);  // 140472700

extern "C" void* sub_140487940() {
    BGSProcedureTyped* first = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(BGSProcedureTyped_BGSProcedureBase_kProcedureSitParamTypes_ProcedureTypeName);  // src: GUESS (low)
    if (first)
        ((PolymorphicObject*)first)->DeletingDtor(1);
    BGSProcedureTyped* second = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(BGSProcedureTyped_BGSProcedureBase_kProcedureSleepParamTypes_ProcedureTypeName);  // src: GUESS (low)
    if (second)
        return ((PolymorphicObject*)second)->DeletingDtor(1);
    return second;  // src: GUESS (low)
}
