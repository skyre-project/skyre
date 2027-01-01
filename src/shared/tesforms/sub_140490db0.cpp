// name: UnitTestBGSProcedureUseMagic  // src: GUESS (confidence: high) (same steps as UnitTestBGSProcedureAcquire, for the procedure UseMagic)
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431ec9e8;

extern "C" void sub_140490db0() {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName);
}
