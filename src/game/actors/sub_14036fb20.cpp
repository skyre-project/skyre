// name: PathToRef_Execute  // src: EXE (script command table entry 142091500 "PathToRef": its execute function)
// sub_14036fb20: runs the script-call helper; if it succeeds and a3 is tagged 0x3E, dispatches to sub_1406a58b0 or sub_1406a6050.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, void* d);  // 1406a58b0
extern "C" void Actor_StopMoving(Actor* self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be60;

extern "C" char sub_14036fb20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    TESObjectREFR* target = 0;  // src: GUESS (low)
    TESForm* handle[3];  // out value (parsed form) filled by the helper  // src: GUESS (low)
    handle[0] = 0;
    bool ok = Script_ParseParameters(self, (char*)data, off, ref, sourceRef, activeScript, script, handle);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    if (((char*)ref)[0x1a] == 0x3e)  // tag check on ref
        target = ref;
    if (target) {
        if (handle[0]) {
            Actor_RefreshEquippedActorValueCharge_a58b0((Actor*)ref, (TESObjectREFR*)handle[0], kFloat_Neg1, 0);  // Actor::RefreshEquippedActorValueCharge
            return 1;
        }
        ((void (*)(long long, float))Actor_StopMoving)((long long)ref, kFloat_3_copy2);  // Actor::StopMoving
    }
    return 1;
}
