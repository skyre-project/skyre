// name: MatchRace_Execute  // src: EXE (script command table entry 1420881d0 "MatchRace": its execute function)
// sub_140364730: forwards to sub_140344ca0 with an out-slot; on success, conditionally resyncs actor a3 against the out-result.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SwitchRace(Actor* self, void* p, unsigned char flag);  // 1406ad970
extern "C" void Actor_DoReset3D(void* actor, bool update);  // 140739a40

extern "C" char sub_140364730(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* actor /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    TESObjectREFR* actorOut;  // src: GUESS (medium)
    char parsed;  // src: GUESS (medium)
    long long newState;  // src: GUESS (low)
    ScriptParseSlots outs;  // src: GUESS (medium)
    actorOut = 0;
    outs.slot[0] = 0;
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    parsed = Script_ParseParameters(self, (char*)data, offset, actor, sourceRef, activeScript, script, outs.slot);  // src: GUESS (low)
    if (parsed) {
        // Only a live actor with a resolved out-slot is resynced.
        if (outs.slot[0] && actor) {
            if (actor->formType == FormType::kActorCharacter)
                actorOut = actor;
            if (actorOut) {
                newState = *(long long*)(*(char**)(outs.slot[0] + 0x40) + 0x158);
                if (newState != *(long long*)((char*)actor->data.objectReference + 0x158)) {
                    Actor_SwitchRace((Actor*)outs.slot[0], (char*)newState, 0);
                    Actor_DoReset3D(actor, false);
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
