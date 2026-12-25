// name: Papyrus_Actor_DrawWeapon  // src: EXE (Papyrus native registration "Actor"."DrawWeapon")
// sub_140a03b70: Papyrus native thunk on an actor: virtual +0x530 (self, true). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov rax,[r8]; mov dl,1; mov rcx,r8; jmp [rax+0x530]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void sub_140a03b70(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) {
    (void)vm;
    (void)stackId;
    self->DrawWeaponMagicHands(true);
}
