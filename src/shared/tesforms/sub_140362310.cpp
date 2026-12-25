// name: TriggerScreenBlood_Execute  // src: EXE (script command table entry 142088b30 "TriggerScreenBlood": its execute function)
// sub_140362310: forwards 8 args to sub_140344ca0 with a local out-slot; on success notifies sub_14024cc20 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" char* DAT_1431a5000;
extern "C" void ScreenSplatter_Activate(void* self, unsigned int a2, float a3);  // 14024cc20
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140362310(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outValues[6];  // src: GUESS (medium) out-slot filled by the parser
    bool parsed;  // src: GUESS (high) parse result
    outValues[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);
    if (parsed) {
        // notify the owner with the first parsed value
        ScreenSplatter_Activate(g_ScreenSplatter_Init_pScreenSplatter, outValues[0], 0.0f);
        return 1;
    }
    return parsed;
}
