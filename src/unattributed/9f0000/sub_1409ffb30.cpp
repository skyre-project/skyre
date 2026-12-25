// name: Papyrus_Actor_AllowPCDialogue  // src: EXE (Papyrus native registration "Actor"."AllowPCDialogue")
// sub_1409ffb30: Papyrus native on a reference: sub_1401701c0(self + 0x70, flag).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   lea rcx,[r8+0x70]; movzx edx,r9b; jmp sub_1401701c0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void TESObjectREFR_SetCanTalkToPlayer(char* target /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);  // 1401701c0

extern "C" void sub_1409ffb30(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    // Known callee name (comment only): sub_1401701c0 = TESObjectREFR::SetCanTalkToPlayer.
    TESObjectREFR_SetCanTalkToPlayer((char*)&self->extraList, flag);
}
