// name: Papyrus_Actor_PlayIdleWithTarget  // src: EXE (Papyrus native registration "Actor"."PlayIdleWithTarget")
// Forwards to sub_140a12e60 (Actor::PlayIdle) with arguments permuted (a3,a4,a5,a1,a2).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESIdleForm.h"
#include "types/Actor.h"
extern "C" long long SkyrimScript_PlayIdle(Actor* a, TESIdleForm* b, void* c, void* d, int e);  // 140a12e60

extern "C" long long sub_140a01960(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int mode /* src: GUESS (low) */, Actor* first /* src: GUESS (low) */, TESIdleForm* second /* src: GUESS (low) */, TESObjectREFR* third /* src: GUESS (low) */) {
    // Callee takes the last-passed pointer first and the int last.
    return SkyrimScript_PlayIdle(first, second, third, self, mode);
}
