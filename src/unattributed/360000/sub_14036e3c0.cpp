// name: ToggleCharControllerShape_Execute  // src: EXE (script command table entry 14208f520 "ToggleCharControllerShape": its execute function)
// sub_14036e3c0: if a3 is an Actor (via RTTI cast), query sub_140675310 and update field +0x278 via sub_1410647b0; always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void bhkCharacterController_SetShapeType(bhkCharacterController*, int);  // 1410647b0
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420de278[];

extern "C" char sub_14036e3c0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedB /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    if (!ref) return 1;
    // RTTI cast of ref to the Actor class; null means ref is not an Actor
    char* castResult = (char*)RTDynamicCast_a97da(ref, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult) {
        bhkCharacterController* actor = Actor_GetCharController((Actor*)castResult);  // src: GUESS (medium)
        if (actor) {
            unsigned int state = actor->currentShapeIndex;  // src: GUESS (medium)
            if (!state) {
                bhkCharacterController_SetShapeType(actor, 1);
                return 1;
            }
            // state 1 is normalised to 0 before the update
            if (state == 1) state = 0;
            bhkCharacterController_SetShapeType(actor, state);
        }
    }
    return 1;
}
