// name: UnitTestBGSProcedureWait  // src: FO4_PDB (?UnitTestBGSProcedureWait@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// Makes a procedure of this type and deletes it again.
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431eca18;

extern "C" void sub_140494790(void) {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName);
}
