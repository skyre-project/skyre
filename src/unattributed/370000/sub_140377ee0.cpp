// name: SetImageSpaceModifiersEnable_Execute  // src: EXE (script command table entry 142090560 "SetImageSpaceModifiersEnable": its execute function)
// sub_140377ee0: forwards to sub_140344ca0; on success stores out-flag into DAT_14207b7e0 (0/1 merge) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char DAT_14207b7e0[];

extern "C" char sub_140377ee0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char ok;  // src: GUESS (high) (result of ParseParameters)
    char flag;  // src: GUESS (medium) (merged out-flag)
    unsigned outFlags[6];  // src: GUESS (medium) (out-param written by ParseParameters)
    outFlags[0] = 0xFFFFFFFF;
    ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extraA, apContainer, apScript, apScriptLocals, &outFlags[0]);  // src: GUESS (low)
    if (ok) {
        if (outFlags[0]) {
            // merge: keep previous flag unless the new value is 1
            flag = TESImageSpaceModifier_bEnable[0];
            if (outFlags[0] == 1)
                flag = 1;
            TESImageSpaceModifier_bEnable[0] = flag;
            return 1;
        } else {
            TESImageSpaceModifier_bEnable[0] = 0;
            return 1;
        }
    }
    return ok;  // src: GUESS (low)
}
