// name: UnitTestBGSProcedureGuard  // src: FO4_PDB (?UnitTestBGSProcedureGuard@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.2 above the next one)
// Makes a procedure of this type and deletes it again.
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431ec828;

extern "C" void sub_140473da0(void) {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName);
}
