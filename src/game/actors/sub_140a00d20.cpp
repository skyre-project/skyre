// name: Papyrus_Actor_HasLOS  // src: EXE (Papyrus native registration "Actor"."HasLOS")
// LOS request: validates source/target actors, forwards to sub_1409d19f0 or reports error via vtable.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned char Actor_HasLineOfSight_d19f0(void* a, TESObjectREFR* b, void* c);  // 1409d19f0
extern "C" char DAT_141995500[];
extern "C" char DAT_141995538[];
extern "C" void* DAT_1431df300;

extern "C" char sub_140a00d20(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int msgId /* src: GUESS (low) */, Actor* source /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    char hitFlag;  // src: GUESS (medium)
    TESObjectREFR* faceTarget;  // src: GUESS (medium)
    if (target) {
        if (((void*)source) == TESObjectREFR_pPlayerRefr)
            goto LABEL_7;
        faceTarget = 0;
        // target must have form type 0x3E (actor) at offset 0x1A
        if (target->formType == 0x3E)
            faceTarget = target;
        if (faceTarget) {
        LABEL_7:
            hitFlag = 0;
            // forwards to Actor::CalculateLOS (sub_1409d19f0)
            return Actor_HasLineOfSight_d19f0(source, target, &hitFlag);
        } else {
            // reporter vtable slot 2 (+0x10): error report, type 2
            self->PostErrorToLogger_2(str_NonPlayerActorsCannotRequestLOSToANonActor, msgId, 2);
            return 0;
        }
    } else {
        // reporter vtable slot 2 (+0x10): error report for missing target, type 2
        self->PostErrorToLogger_2(str_CannotRequestLOSToANoneObject, msgId, 2);
        return 0;
    }
}
