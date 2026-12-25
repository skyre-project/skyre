// name: StartQuest_Execute  // src: EXE (script command table entry 14207fb70 "StartQuest": its execute function)
// sub_1403545b0: forwards to sub_140344ca0; if it succeeds and *(obj+0xE0) == -1, calls sub_1403d0cb0 and returns 1.
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_1403545b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESQuest* pquest /* name src: FO4_PDB */ = 0;  // name was: obj (GUESS medium) out-param filled by sub_140344ca0
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pquest);  // src: GUESS (medium)
    if (parsed) {
        if (pquest) {
            if ((int)pquest->eventID == -1) {
                char flag = 0;  // src: GUESS (low) out-param for sub_1403d0cb0
                pquest->EnsureQuestStarted((unsigned char*)&flag, true);
            }
        }
        return 1;
    }
    return 0;
}
