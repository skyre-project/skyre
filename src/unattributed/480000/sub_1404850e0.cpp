// name: InvokeHandlerForGlobalKey  // src: GUESS (confidence: low) (singleton hash lookup on a fixed global key, then virtual calls on the matched handler)
// Makes a procedure of this type and deletes it again.
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431ec938;

extern "C" void sub_1404850e0(void) {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName);
}
