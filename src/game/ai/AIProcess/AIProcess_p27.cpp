// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "mem_tag_field_vcall.h"
extern "C" unsigned long long AIProcess_GetRunOnceProcedureIndex(AIProcess*);  // 140722070

// sub_1406e9ab0  name: AIProcess::GetProcedureIndexRunning  // src: FO4_PDB (AIProcess::GetProcedureIndexRunning, exact hash of the masked bytes, unique on both sides)
// sub_1406e9ab0 -- if (sub_140721f30((AIProcess*)())) tail-call sub_140722070((AIProcess*)this); else return this->+0x34 (u32).
unsigned long long AIProcess::GetProcedureIndexRunning() {
    SKD_FN(1406e9ab0);
    if (this->GetCurrentPackage_140721f30() != 0) return AIProcess_GetRunOnceProcedureIndex(this);
    return ((unsigned)this->currentPackage.currentProcedureIndex);
}
