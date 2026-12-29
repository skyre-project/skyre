// name: SetPlayerTeammate_Execute  // src: EXE (script command table entry 1420877d0 "SetPlayerTeammate": its execute function)
// sub_140363aa0: call sub_140344ca0 with a local out-flag; on success, notify sub_1406a01c0 on a0x3E-tagged object and return 1.
#include "types/Character.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/Actor.h"
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SetPlayerTeammate(Actor* obj, char flag, char b);  // 1406a01c0

extern "C" char sub_140363aa0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    Character* notifyTarget = 0;  // src: GUESS (medium)
    char ok;  // src: GUESS (high)
    int outFlags[6];  // src: GUESS (medium)
    outFlags[0] = 0;
    // the callee fills outFlags; only outFlags[0] is consumed below
    ok = Script_ParseParameters(self, (char*)data, off, form, secondRef, script, ctx, outFlags);  // src: GUESS (low)
    if (ok) {
        if (form) {
            // type byte 0x3E marks the object that should receive the notification
            if (form->formType == 0x3e)
                notifyTarget = (Character*)form;
            if (notifyTarget)
                Actor_SetPlayerTeammate(notifyTarget, outFlags[0] != 0, true);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
