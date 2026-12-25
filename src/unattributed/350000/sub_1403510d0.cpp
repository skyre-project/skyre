// name: StopCombatAlarmOnActor_Execute  // src: EXE (script command table entry 142083ae0 "StopCombatAlarmOnActor": its execute function)
// sub_1403510d0: if arg3 non-null, dynamic_cast to Actor and run the vtable+0x728 dispatch; always returns 1.
#include "types/Character.h"
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" ProcessLists* DAT_14219e570;

// RTDynamicCast(target, 0, ..., Actor type info, 0): result is the Actor or null
extern "C" char sub_1403510d0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* visitorData /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    if (!target)
        return 1;
    Character* actorPtr /* src: GUESS (medium) */ = (Character*)RTDynamicCast_a97da(target, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);
    Character* actor /* src: GUESS (medium) */ = actorPtr;
    if (actorPtr) {
        ProcessLists_pInstance->StopCombatAndAlarmOnActor(actorPtr, false);
        ((Actor*)actor)->StopCombat();
        Actor_SetAngryAtPlayer(actor, 0);
    }
    return 1;
}
