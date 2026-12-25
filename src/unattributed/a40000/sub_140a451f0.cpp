// name: Papyrus_ObjectReference_CreateDetectionEvent  // src: EXE (Papyrus native registration "ObjectReference"."CreateDetectionEvent")
// Detection-event dispatcher: null-owner error via vtable, else forwards to sub_1406f2560 with owner->+0xF8.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
struct Actor;
struct NiPoint3;
struct TESObjectREFR;
struct Self;
struct Ref;
extern "C" void AIProcess_SetActorsDetectionEvent(void* self, Actor*, const NiPoint3* pos, unsigned int kind, TESObjectREFR* ref);  // 1406f2560

extern "C" void sub_140a451f0(Self* self /* src: GUESS (medium) */, unsigned int line /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, Actor* owner /* src: GUESS (high) */, unsigned int kind /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: member TESObjectREFR)
    if (!owner) {
        // Error is reported through the object's virtual logging slot (+0x10).
        return (*(void (**)(void*, const char*, unsigned int, int))(*(char**)self + 0x10))(
            self, "Cannot generate a detection event with a None owner", line, 2);
    }
    AIProcess* target = (AIProcess*)*(void**)&owner->currentProcess;  // src: GUESS (medium)
    if (target) {
        return AIProcess_SetActorsDetectionEvent(target, owner, (const NiPoint3*)&ref->data.location.x, kind, ref);
    }
    return;
}
