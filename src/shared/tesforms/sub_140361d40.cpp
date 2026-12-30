// name: SetObjectiveDisplayed_Execute  // src: EXE (script command table entry 142086d30 "SetObjectiveDisplayed": its execute function)
// sub_140361d40: query via sub_140344ca0, then conditionally apply sub_14039b500 to the resolved object.
#include "types/TESQuestObjective.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESQuest;

namespace {
// Struct_140361d40_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361d40_resolved {
    unsigned char _pad_0[0xDC];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x3];
};
static_assert(sizeof(Struct_140361d40_resolved) == 0xE0, "Struct_140361d40_resolved layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* TESQuest_GetObjective(TESQuest*, int);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void*, int);  // 14039b500

extern "C" char sub_140361d40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (medium)
    TESQuestObjective* obj;  // src: GUESS (medium)
    unsigned char objType;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (low)
    int wantEnable;  // src: GUESS (low)
    Struct_140361d40_resolved* pquest /* name src: FO4_PDB */;  // name was: resolved (GUESS medium)
    parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &handle, &wantEnable);  // src: GUESS (low)
    if (parsed) {
        if (pquest) {
            obj = (TESQuestObjective*)TESQuest_GetObjective((TESQuest*)pquest, handle);
            if (obj) {
                // flag bit 2 on the resolved object suppresses the apply step
                if ((pquest->questFlags & 2) == 0) {
                    if (wantEnable) {
                        objType = obj->flags;
                        if ((((int)objType - 1) & 0xF9) != 0 || objType == 7) {
                            BGSQuestObjective_SetState(obj, 1);
                            return 1;
                        }
                    } else {
                        BGSQuestObjective_SetState(obj, 0);
                    }
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
