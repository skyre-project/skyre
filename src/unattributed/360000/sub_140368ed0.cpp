// name: GetInSharedCrimeFaction_Execute  // src: EXE (script command table entry 14208b650 "GetInSharedCrimeFaction": its execute function)
// sub_140368ed0: forwards to sub_140344ca0 with a stack out-slot, then calls sub_14033e240 with the slot's value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInSharedCrimeFaction_Condition(TESObjectREFR* self, long long a2, long long a3, long long* outValue);  // 14033e240

extern "C" char sub_140368ed0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */, unsigned* arOffset /* name src: FO4_PDB */) {
    long long outVal[3];  // src: GUESS (low) stack out-slot passed to sub_140344ca0
    outVal[0] = 0;
    Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, outVal);
    return GetInSharedCrimeFaction_Condition(apRefObject, outVal[0], 0, (long long*)arReturnValue);
}
