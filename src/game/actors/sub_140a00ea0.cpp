// name: Papyrus_Actor_IsBleedingOut  // src: EXE (Papyrus native registration "Actor"."IsBleedingOut")
// sub_140a00ea0: Papyrus native: t = self+0xc8 & 0x1e00000; return t == 0x1000000 || t == 0xe00000. A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov ecx,[r8+0xc8]; mov eax,ecx; and eax,0x1e00000; cmp eax,0x1000000; je T; and ecx,0x1e00000; cmp ecx,0xe00000; je T; xor al,al; ret; T: mov al,1; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" bool sub_140a00ea0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */, Actor* self) {
    (void)vm;
    (void)stackId;
    unsigned masked = self->actorState1.lifeState & 0x1e00000u;  // src: GUESS (low) (flag bits at +0xc8, masked to 0x1e00000)
    return masked == 0x1000000u || masked == 0xe00000u;  // src: GUESS (low)
}
