// name: CenterOnWorld_Execute  // src: EXE (script command table entry 14208e800 "CenterOnWorld": its execute function)
// sub_140371cc0: query script-call record via sub_140344ca0, resolve handler via lookup chain, dispatch to sub_140742df0
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TES;
struct TESDataHandler;
extern "C" void TES_CancelMasterFileLoads(TES*);  // 1401a4670
extern "C" void TES_ResumeMasterFileLoads(TES*);  // 1401a46a0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char* TESWorldSpace_LoadCell(char* self, int hi, int lo);  // 14030d0e0
extern "C" TES* DAT_1432303b8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140371cc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* scriptArg3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* scriptArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectCELL* resolvedHandler;  // src: GUESS (low)
    TESWorldSpace* pworld /* name src: FO4_PDB */ = 0;  // name was: record (GUESS medium)
    int lo = 0;  // src: GUESS (low)
    int hi = 0;  // src: GUESS (low)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, scriptArg3, (long long)apContainer, apScript, (long long)apScriptLocals, &pworld, &hi, &lo) || !pworld || (char)pworld->formType != 0x47)
        return 0;
    // Bracket the lookups so master-file loading is suspended while resolving.
    TES_CancelMasterFileLoads(g_tes);
    resolvedHandler = (TESObjectCELL*)pworld->LookupFormByID((int)(short)hi, (unsigned short)(short)lo);  // src: GUESS (low)
    if (!resolvedHandler) {
        resolvedHandler = (TESObjectCELL*)TESWorldSpace_LoadCell((char*)pworld, hi, lo);  // src: GUESS (low)
        if (!resolvedHandler)
            resolvedHandler = (TESObjectCELL*)g_pTESDataHandler->NewCell(0, hi, lo, pworld);  // src: GUESS (low)
    }
    TES_ResumeMasterFileLoads(g_tes);
    if (resolvedHandler)
        g_pPlayer->CenterOnCell(0, (char*)resolvedHandler);  // src: GUESS (low)
    return 1;
}
