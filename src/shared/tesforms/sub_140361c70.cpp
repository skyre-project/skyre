// name: SetObjectiveCompleted_Execute  // src: EXE (script command table entry 142086ce0 "SetObjectiveCompleted": its execute function)
// Callees per known names: sub_140344ca0 = Script::ParseParameters, sub_140361c70 = Script::ParseSetStatement (self),
// sub_14039b500 = ObjectiveState::SetState.
#include "types/TESQuestObjective.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESQuest;

namespace {
// Struct_140361c70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361c70_obj {
    unsigned char _pad_0[0xDC];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x3];
};
static_assert(sizeof(Struct_140361c70_obj) == 0xE0, "Struct_140361c70_obj layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* TESQuest_GetObjective(TESQuest* obj, int idx);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void* p, int v);  // 14039b500

extern "C" char sub_140361c70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    unsigned int idx = 0;  // src: GUESS (medium) (index passed to sub_1403cff90)
    int hasTarget = 0;  // src: GUESS (low) (selects the branch on sub_14039b500 value)
    Struct_140361c70_obj* obj = 0;  // src: GUESS (medium) (object written by ParseParameters)
    char ok = Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, reference, (long long)secondRef, scriptObj, (long long)script, &obj, &idx, &hasTarget);  // src: GUESS (low)
    if (ok) {
        if (obj) {
            TESQuestObjective* entry = (TESQuestObjective*)TESQuest_GetObjective((TESQuest*)obj, idx);  // src: GUESS (medium) (resolved sub-entry of obj)
            if (entry) {
                if ((obj->questFlags & 2) == 0) {
                    if (hasTarget) {
                        unsigned char kind = entry->flags;  // src: GUESS (low) (entry type byte)
                        if ((unsigned char)(kind - 2) > 3u) {
                            BGSQuestObjective_SetState(entry, (unsigned int)(kind == 1) + 2);
                            return 1;
                        }
                    } else {
                        BGSQuestObjective_SetState(entry, 0);
                    }
                }
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
