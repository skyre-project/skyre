// name: IsOwner_Execute  // src: EXE (script command table entry 142084170 "IsOwner": its execute function)
// sub_14035d370: zero *out, call sub_140344ca0 for a result pointer; on success forward to sub_140337850 and return 1
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void IsOwner_Condition(Actor* a, TESForm* b, int c, long long* d);  // 140337850
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035d370(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* handle /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, long long* outForm /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    long long* outSaved = outForm;  // src: GUESS (high) -- caller's out slot, cleared before the call
    outForm = 0;
    *outSaved = 0;
    bool result = Script_ParseParameters(self, (char*)data, off, handle, owner, script, ctx, &outForm);
    if (result) {
        TESForm* target = (TESForm*)outForm;  // src: GUESS (medium) -- resolved form pointer [retyped target -> TESForm: GUESS (confidence: low), read off the code]
        if (!outForm) {
            // fall back to the player's stored object reference when no result was produced
            target = (TESForm*)*(long long*)&g_pPlayer->data.objectReference;
            outForm = (long long*)target;
        }
        IsOwner_Condition((Actor*)handle, target, 0, outSaved);
        return 1;
    }
    return result;
}
