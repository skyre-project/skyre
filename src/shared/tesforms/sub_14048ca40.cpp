// name: ShutdownFormSingletons  // src: GUESS (confidence: low) (fetches five global objects via sub_14048d100 and calls vtable slot 0 with arg 1 on each, like a del)
// sub_14048ca40: calls sub_14048d100 on five globals and invokes vfunc slot 0 with arg 1 on each non-null result; returns the last result.
#include "polymorphic_object.h"
#include "types/BGSTypedItem.h"
#include "global_names.h"  // global names
extern "C" BGSTypedItem* BSTCreateFactoryManager_Create(void* p);  // 14048d100
extern "C" char DAT_1431ec988[];
extern "C" char DAT_1431ec990[];
extern "C" char DAT_1431ec9a0[];
extern "C" char DAT_1431ec9b0[];
extern "C" char DAT_1431ec9c0[];

extern "C" void* sub_14048ca40(void) {
    BGSTypedItem* obj;  // src: GUESS (medium) object returned by sub_14048d100 for each global
    obj = BSTCreateFactoryManager_Create(BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName);  // src: GUESS (low)
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    obj = BSTCreateFactoryManager_Create(BGSTypedItem_BGSProcedureTreeSequence_BGSProcedureTreeBranch_TypeName);  // src: GUESS (low)
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    obj = BSTCreateFactoryManager_Create(BGSTypedItem_BGSProcedureTreeStacked_BGSProcedureTreeBranch_TypeName);  // src: GUESS (low)
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    obj = BSTCreateFactoryManager_Create(BGSTypedItem_BGSProcedureTreeSimultaneous_BGSProcedureTreeBranch_TypeName);  // src: GUESS (low)
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    obj = BSTCreateFactoryManager_Create(BGSTypedItem_BGSProcedureTreeRandom_BGSProcedureTreeBranch_TypeName);  // src: GUESS (low)
    if (obj) return ((PolymorphicObject*)obj)->DeletingDtor(1);
    return obj;  // src: GUESS (low)
}
