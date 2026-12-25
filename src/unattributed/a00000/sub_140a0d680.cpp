// name: Papyrus_Actor_IsFlying  // src: EXE (Papyrus native registration "Actor"."IsFlying")
// sub_140a0d680: Papyrus native: t = self+0xc8 & 0x1c0000; return t != 0 && t != 0x140000. A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov eax,[r8+0xc8]; and eax,0x1c0000; je F; cmp eax,0x140000; je F; mov al,1; ret; F: xor al,al; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" bool sub_140a0d680(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) {
    (void)vm;
    (void)stackId;
    unsigned masked = self->actorState1.lifeState & 0x1c0000u;  // src: GUESS (low) (flag bits at +0xc8 tested against 0x1c0000)
    return masked != 0 && masked != 0x140000u;
}
