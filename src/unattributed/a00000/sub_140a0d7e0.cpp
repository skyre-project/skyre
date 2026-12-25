// name: Papyrus_Actor_IsUnconscious  // src: EXE (Papyrus native registration "Actor"."IsUnconscious")
// sub_140a0d7e0: Papyrus native: (self+0xc8 & 0x1e00000) == 0x600000 (actor state field equals 3). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov eax,[r8+0xc8]; and eax,0x1e00000; cmp eax,0x600000; sete al; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" bool sub_140a0d7e0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    return (self->actorState1.lifeState & 0x1e00000u) == 0x600000u;
}
