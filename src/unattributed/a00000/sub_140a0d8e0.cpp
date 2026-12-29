// name: Papyrus_Actor_SetPlayerTeammate  // src: EXE (Papyrus native registration "Actor"."SetPlayerTeammate")
// sub_140a0d8e0: Papyrus native: sub_1406a01c0(self, arg1, arg2). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov rcx,r8; movzx edx,r9b; movzx r8d,byte [rsp+0x28]; jmp sub_1406a01c0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void Actor_SetPlayerTeammate(Actor* self, char set26, char a3);  // 1406a01c0

// Thunk: forwards the two flag arguments unchanged to sub_1406a01c0.
extern "C" void sub_140a0d8e0(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self, bool flag1 /* src: GUESS (low) */, bool flag2 /* src: GUESS (low) */) {
    (void)vm;
    (void)stackId;
    // Callee is Actor::SetPlayerTeammate (known name, comment only).
    Actor_SetPlayerTeammate(self, flag1, flag2);
}
