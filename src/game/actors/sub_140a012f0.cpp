// name: Papyrus_Actor_Kill  // src: EXE (Papyrus native registration "Actor"."Kill")
// Forwarding thunk: calls sub_140a0e5a0(a3, a4, true, a1, a2); no return value (retail never uses rax).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void SkyrimScript_KillHelper(Actor*, Actor*, bool, long long, int);  // 140a0e5a0

extern "C" void sub_140a012f0(BSScript__Internal__VirtualMachine* self, int stackID /* src: GUESS (medium) */, Actor* actor, Actor* killer /* src: GUESS (medium) */) {
    SkyrimScript_KillHelper(actor, killer, true, (long long)self, stackID);
}
