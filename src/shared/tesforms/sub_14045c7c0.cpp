// name: UnitTestBGSProcedureFactory  // src: FO4_PDB (?UnitTestBGSProcedureFactory@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.1 above the next one)
// Makes a procedure of this type and deletes it again.
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" FactoryKey DAT_1431eadf8;

extern "C" void sub_14045c7c0(void) {
    delete ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName);
}
