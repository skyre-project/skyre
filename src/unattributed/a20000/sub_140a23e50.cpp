// name: Papyrus_Game_AddPerkPoints  // src: EXE (Papyrus native registration "Game"."AddPerkPoints")
// sub_140a23e50: static Papyrus native: add a positive count to the player's (*DAT_143230778) byte +0xb11, saturating at
// 0xff (no change when it is already 0xff or the count is <= 0).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rdx,[143230778]; mov r8d,0xff; movzx eax,byte [rdx+0xb11]; cmp eax,r8d; jae R; test r9d,r9d; jle R;
//   add eax,r9d; cmp eax,r8d; movzx ecx,al; cmovg ecx,r8d; mov [rdx+0xb11],cl; R: ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_140a23e50_cls;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a23e50(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */, Opaque_140a23e50_cls* cls /* src: GUESS (high) */, int count /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (global player ref)
    int currentCount = player->perkCount;  // src: GUESS (medium) (byte at +0xb11)
    if ((unsigned)currentCount >= 0xffu || count <= 0)  // already saturated or nothing to add
        return;
    int newCount = currentCount + count;  // src: GUESS (medium)
    player->perkCount = newCount > 0xff ? (unsigned char)0xff : (unsigned char)newCount;
}
