// name: SetPlayerResistingArrest_Execute  // src: EXE (script command table entry 142085a20 "SetPlayerResistingArrest": its execute function)
#include "types/Character.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
struct Actor;
struct TESFaction;
extern "C" void Actor_SetPlayerResistingArrest(Actor* unused, char on, TESFaction* obj);  // 1406844b0

// Conditional dispatch on a3 when its type byte at +0x1A is 0x3E; always returns 1.
// +0x1A is the formType byte (see TESFaction::formType); kept as raw char access to match the code.
extern "C" char sub_140354390(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (high) */, TESObjectREFR* form /* src: GUESS (medium) */) {
    Character* target = 0;  // src: GUESS (medium) (form pointer, set only for type 0x3E)
    if (!form)
        return 1;
    if (((char*)form)[0x1a] == 0x3e)
        target = (Character*)form;
    if (target) {
        TESFaction* faction = target->GetCrimeTrackingFaction();  // src: GUESS (medium) (return type from prototype)
        Actor_SetPlayerResistingArrest(target, 1, faction);
    }
    return 1;
}
