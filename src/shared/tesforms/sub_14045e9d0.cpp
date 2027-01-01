// name: UnitTestBGSProcedureAcquire  // src: FO4_PDB (order: between 14045e970 and 14045eb50; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 156, here 141)
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431ec680;

extern "C" void sub_14045e9d0() {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName);
}
