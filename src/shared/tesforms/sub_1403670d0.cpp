// name: SetLocationAliasCleared_Execute  // src: EXE (script command table entry 14208a5c0 "SetLocationAliasCleared": its execute function)
// Calls sub_140344ca0 to fetch a value/key pair; if it succeeds and a TLS-held object resolves the key, forwards it to sub_140299c40. Returns 1 unless the first call fails.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "types/BGSLocation.h"
#include <intrin.h>

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BGSLocation_SetLocationCleared(TESForm* p, bool b);  // 140299c40
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12

extern "C" char sub_1403670d0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0xFFFFFFFFu;  // -1 until the callee fills it  // name was: key (GUESS medium)
    int flag = 0;  // src: GUESS (low)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &flag))  // src: GUESS (low)
        return 0;
    TESQuest* tlsObjAddr = (TESQuest*)(*(long long*)(((char**)__readgsqword(0x58))[_tls_index] + 0x620));  // src: GUESS (medium)
    if (tlsObjAddr) {
        BGSLocation* loc = tlsObjAddr->GetAliasedLoc(uialiasID);  // src: GUESS (low)
        if (loc)
            BGSLocation_SetLocationCleared(loc, flag != 0);  // src: GUESS (low)
    }
    return 1;
}
