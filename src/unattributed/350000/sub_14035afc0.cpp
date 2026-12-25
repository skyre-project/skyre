// name: SetDestroyed_Execute  // src: EXE (script command table entry 142082a50 "SetDestroyed": its execute function)
// sub_14035afc0: calls sub_140344ca0 with an out-slot; if it succeeds and a3 is non-null, calls sub_1401e6520(a3, v10[0]!=0); returns the call's result (or 1 on success).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESForm;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESForm_SetDestroyed(TESForm* p, bool b);  // 1401e6520

extern "C" char sub_14035afc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int parseFlags[6];  // src: GUESS (medium) out-slot filled by ParseParameters
    parseFlags[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parseFlags);  // src: GUESS (medium)
    if (parsed) {
        if (apRefObject) {
            if (parseFlags[0]) {
                TESForm_SetDestroyed(apRefObject, 1);
                return 1;
            }
            TESForm_SetDestroyed(apRefObject, 0);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
