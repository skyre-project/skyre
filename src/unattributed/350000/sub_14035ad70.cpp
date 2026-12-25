// name: GetPCEnemyofFaction_Execute  // src: EXE (script command table entry 142082820 "GetPCEnemyofFaction": its execute function)
// Forwards to sub_140344ca0 (Script::ParseParameters) with a local out-slot; on success calls sub_140336a70 (FactionEnemyTest) and returns 1.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void GetPCEnemyofFaction_Condition(TESObjectREFR* a, long long b, void*, void* d);  // 140336a70

extern "C" char sub_14035ad70(SCRIPT_PARAMETER* params, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {  // params: src: GUESS (medium) data: src: GUESS (medium) a3: src: GUESS (low) a4: src: GUESS (low) a5: src: GUESS (low) a6: src: GUESS (low) a7: src: GUESS (low) a8: src: GUESS (low)
    long long resultSlot[3];  // src: GUESS (medium) out-slot filled by the parser
    resultSlot[0] = 0;
    char parsed = Script_ParseParameters(params, (char*)data, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, resultSlot);  // src: GUESS (medium)
    if (parsed) {
        // Only apply the parsed value when parsing succeeded.
        GetPCEnemyofFaction_Condition(apRefObject, resultSlot[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
