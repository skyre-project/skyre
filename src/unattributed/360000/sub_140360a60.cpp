// name: PushActorAway_Execute  // src: EXE (script command table entry 142086560 "PushActorAway": its execute function)
// sub_140360a60: lookup via sub_140344ca0; on type 0x3E object with valid +0xF8 slot, forward three floats from a3 to sub_1407237c0; returns 1 on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/AIProcess.h"

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" int Actor_GetProcessLevel_af250(long long);  // 1406af250

extern "C" char sub_140360a60(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    Actor* target = 0;  // src: GUESS (medium) (object of type 0x3E)
    TESForm* resultForm = 0;  // src: GUESS (medium) (out-param of sub_140344ca0)
    int intOut = 0;  // src: GUESS (medium) (out-param of sub_140344ca0, used as float)
    char result = Script_ParseParameters((char*)self, (char*)data, off, sourceRef, (long long)param4, script, (long long)ctx, (long long*)&resultForm, &intOut);
    if (result) {
        if (resultForm) {
            // only type 0x3E objects are forwarded
            if (resultForm->formType == 0x3e)
                target = (Actor*)resultForm;
            if (target) {
                AIProcess* explosionCtx = (AIProcess*)target->currentProcess;  // src: GUESS (medium) (+0xF8 slot passed to KnockExplosion)
                if (explosionCtx) {
                    if (!Actor_GetProcessLevel_af250((long long)target)) {
                        float pos[3];  // src: GUESS (medium) (three floats from sourceRef+0x54)
                        pos[0] = sourceRef->data.location.x;
                        pos[1] = sourceRef->data.location.y;
                        pos[2] = sourceRef->data.location.z;
                        explosionCtx->KnockExplosion((long long*)target, pos, intOut);
                    }
                }
            }
        }
        return 1;
    }
    return result;
}
