// name: Papyrus_Actor_EndDeferredKill  // src: EXE (Papyrus native registration "Actor"."EndDeferredKill")
// sub_140a03ba0: Papyrus native thunk on an actor: sub_1406cc950(self, true). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov dl,1; mov rcx,r8; jmp sub_1406cc950
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void Actor_EndDeferredKill(char* a, bool b);  // 1406cc950

extern "C" void sub_140a03ba0(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) {
    (void)vm;
    (void)stackId;
    Actor_EndDeferredKill((char*)self, true);
}
