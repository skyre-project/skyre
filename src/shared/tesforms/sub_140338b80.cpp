// name: IsLimbGone_Condition  // src: EXE (script command table entry 1420866a0 "IsLimbGone": its condition function)
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
struct Actor;

// body: MUDCRAB (unmapped/support/Obj338b80.cpp)
extern "C" char sub_140338b80(TESObjectREFR* actor /* src: GUESS (medium) */, int limbIndex /* src: GUESS (low) */, int a3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *((unsigned long long*)result) = 0;
    if (actor) {
        TESForm* const self_ = actor;
        // type byte 0x3e gates the Actor-only path; the reference is null otherwise
        TESObjectREFR* actorRef = (self_->formType == 0x3e) ? actor : nullptr;  // src: GUESS (medium) set only when type byte at +0x1a is 0x3e
        // Actor::IsLimbGone (sub_1402ef760) returns nonzero -> report 1.0 as a double
        if (actorRef && ((Actor*)actor)->IsLimbGone(limbIndex))
            *((unsigned long long*)result) = 0x3ff0000000000000ULL;
    }
    return 1;
}
