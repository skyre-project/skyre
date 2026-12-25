// name: Papyrus_Actor_StartDeferredKill  // src: EXE (Papyrus native registration "Actor"."StartDeferredKill")
// sub_140a03b90: Papyrus native thunk on an actor: sub_1406cc910(self, true). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov dl,1; mov rcx,r8; jmp sub_1406cc910
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct Actor;
extern "C" void Actor_StartDeferredKill(Actor* a, unsigned char b);  // 1406cc910

extern "C" void sub_140a03b90(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) {
    (void)vm;
    (void)stackId;
    Actor_StartDeferredKill(self, true);
}
