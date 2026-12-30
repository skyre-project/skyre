// name: SetObjectiveFailed_Execute  // src: EXE (script command table entry 1420863d0 "SetObjectiveFailed": its execute function)
// sub_140361e10: call sub_140344ca0 to resolve an object, then conditionally apply sub_14039b500 to a looked-up record.
#include "types/TESQuestObjective.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESQuest;

namespace {
// Struct_140361e10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361e10_owner {
    unsigned char _pad_0[0xDC];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x3];
};
static_assert(sizeof(Struct_140361e10_owner) == 0xE0, "Struct_140361e10_owner layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* TESQuest_GetObjective(TESQuest* obj, int id);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void* p, int v);  // 14039b500

extern "C" char sub_140361e10(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char result;  // src: GUESS (high)
    unsigned formId;  // src: GUESS (medium)
    int mode;  // src: GUESS (low)
    Struct_140361e10_owner* pquest /* name src: FO4_PDB */;  // name was: owner (GUESS medium)
    TESQuestObjective* record;  // src: GUESS (medium)
    unsigned char recType;  // src: GUESS (low)
    // ParseParameters fills owner, formId and mode from the script data
    result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &formId, &mode);
    if (result) {
        if (pquest) {
            record = (TESQuestObjective*)TESQuest_GetObjective((TESQuest*)pquest, formId);
            if (record) {
                // owner flag bit 1 gates the record update
                if ((pquest->questFlags & 2) == 0) {
                    if (mode) {
                        recType = record->flags;
                        if ((unsigned char)(recType - 2) > 3u) {
                            BGSQuestObjective_SetState(record, (unsigned)(recType == 1) + 4);
                            return 1;
                        }
                    } else {
                        BGSQuestObjective_SetState(record, 0);
                    }
                }
            }
        }
        return 1;
    }
    return result;
}
