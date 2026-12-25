// name: Papyrus_Actor_IsSprinting  // src: EXE (Papyrus native registration "Actor"."IsSprinting")
// sub_140a0d7b0: Papyrus native: return sub_1406e1530(self + 0xc0, 0x100) (actor state flag test). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov edx,0x100; lea rcx,[r8+0xc0]; jmp sub_1406e1530
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct ActorState;
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* flags, void* mask);  // 1406e1530

extern "C" bool sub_140a0d7b0(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) {
    (void)vm;
    (void)stackId;
    return ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*self), (void*)0x100);
}
