// name: Papyrus_Actor_AllowBleedoutDialogue  // src: EXE (Papyrus native registration "Actor"."AllowBleedoutDialogue")
// sub_140a0d440: Papyrus native: set (arg) or clear bit 9 of the dword at self+0x204. A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov ecx,[r8+0x204]; mov eax,ecx; btr eax,9; bts ecx,9; test r9b,r9b; cmove ecx,eax; mov [r8+0x204],ecx; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void sub_140a0d440(BSScript__Internal__VirtualMachine* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */, Actor* self /* src: GUESS (medium) */, bool arg /* src: GUESS (high) */) {
    (void)vm;
    (void)stackId;
    unsigned flags = self->boolFlags;  // src: GUESS (medium)
    self->boolFlags = arg ? (flags | 0x200u) : (flags & ~0x200u);
}
