// name: SetKeywordDataForAlias_Execute  // src: EXE (script command table entry 14208a8e0 "SetKeywordDataForAlias": its execute function)
// Calls sub_140344ca0 to fill out-params; on success looks up a TLS-cached object and calls sub_14029a750.
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct BGSLocation;

// sub_140344ca0 = Script::ParseParameters (known name, comment only)
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
// sub_1403d8610 = TESQuest::GetAliasedLoc (known name, comment only)
// sub_14029a750 = BGSLocation::SetKeyedFloatValue (known name, comment only)
extern "C" void BGSLocation_SetKeywordData(BGSLocation* obj, BGSKeyword* a, float f);  // 14029a750
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14036b970(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned int uialiasID /* name src: FO4_PDB */ = 0;  // name was: key (GUESS low)
    BGSKeyword* pkeyword /* name src: FO4_PDB */ = 0;  // name was: outRef (GUESS low) [retyped outRef -> BGSKeyword: GUESS (confidence: low), read off the code]
    float outValue = 0.0f;  // src: GUESS (low)
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &pkeyword, &outValue);  // src: GUESS (medium)
    if (ok) {
        // TLS slot holds the per-thread cache pointer used for the lookup
        TESQuest* cache = (TESQuest*)(*(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x620));  // src: GUESS (medium)
        if (cache) {
            BGSLocation* loc = cache->GetAliasedLoc(uialiasID);  // src: GUESS (medium)
            if (loc) {
                if (pkeyword)
                    BGSLocation_SetKeywordData(loc, pkeyword, outValue);
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
