// name: Papyrus_Game_FadeOutGame  // src: EXE (Papyrus native registration "Game"."FadeOutGame")
// sub_140a24070: static Papyrus native: sub_14098dd00(a, b, d, 0, c) (the 4 arguments reordered: bools in cl/dl, the
// last float in xmm2, the third on the stack).
// Known name of the callee: UIMessageQueue::PostMenuRequest (sub_14098dd00).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   movss xmm0,[rsp+0x30]; movzx ecx,r9b; movss xmm2,[rsp+0x38]; xor r9d,r9d; movzx edx,byte [rsp+0x28];
//   movss [rsp+0x28],xmm0; jmp sub_14098dd00
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" long long ShowFaderMenu(char a1 /* src: GUESS (low) */, char a2 /* src: GUESS (low) */, float a3 /* src: GUESS (low) */, char a4 /* src: GUESS (low) */, float a5 /* src: GUESS (low) */);  // 14098dd00

extern "C" long long sub_140a24070(BSScript__Internal__VirtualMachine* self, unsigned stackId, void* cls, bool a, bool b, float c, float d) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    return ShowFaderMenu(a, b, d, 0, c);
}
