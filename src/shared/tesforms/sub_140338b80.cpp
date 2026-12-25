// name: IsLimbGone_Condition  // src: EXE (script command table entry 1420866a0 "IsLimbGone": its condition function)
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
struct Actor;

extern "C" char sub_140338b80(TESObjectREFR* actor /* src: GUESS (medium) */, int limbIndex /* src: GUESS (low) */, int a3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    TESForm* const self_ = actor;
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium) set only when type byte at +0x1a is 0x3e
    *((unsigned long long*)result) = 0;
    if (actor) {
        // type byte 0x3e gates the Actor-only path
        if (self_->formType == 0x3e)
            actorRef = actor;
        // Actor::IsLimbGone (sub_1402ef760) returns nonzero -> report 1.0 as a double
        if (actorRef && ((Actor*)actor)->IsLimbGone(limbIndex))
            *((unsigned long long*)result) = 0x3ff0000000000000ULL;
    }
    return 1;
}
