// name: SetMinimalUse_Execute  // src: EXE (script command table entry 142089620 "SetMinimalUse": its execute function)
// sub_140365b80: forwards to sub_140344ca0 and, on success, notifies the object at a3->+0x40 (type 0x1d) and the global.
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140283190(TESBoundObject* self, bool b);
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* a);  // 14074ad20
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140365b80(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* extra /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    unsigned flags[2];  // src: GUESS (medium) out-params for the callee
    flags[0] = 0;
    // Script::ParseParameters
    char ok = Script_ParseParameters(self, (char*)data, offset, owner, secondRef, scriptObj, locals, flags);  // src: GUESS (low)
    if (ok) {
        if (owner) {
            TESBoundObject* notifyTarget = owner->data.objectReference;  // src: GUESS (medium) object at +0x40
            if (notifyTarget) {
                // +0x1a holds the form type byte; 0x1d is the notified type
                if ((char)notifyTarget->formType == 0x1d) {
                    sub_140283190(notifyTarget, flags[0] != 0);
                    TESObjectREFR* global = (TESObjectREFR*)g_pPlayer;  // src: GUESS (medium) global notified after the object
                    PlayerCharacter_CheckForQuestTargetUpdate((PlayerCharacter*)global, global);
                }
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
