// name: Papyrus_Game_TriggerScreenBlood  // src: EXE (Papyrus native registration "Game"."TriggerScreenBlood")
// sub_140a2aec0: static Papyrus native: sub_14024cc20(*DAT_1431a5000, count, 0.0f, 0).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[1431a5000]; mov edx,r9d; xor r9d,r9d; xorps xmm2,xmm2; jmp sub_14024cc20
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct Opaque_140a2aec0_cls;
extern "C" char* DAT_1431a5000;
extern "C" void ScreenSplatter_Activate(char* self, unsigned count, float requested, int scale);  // 14024cc20

extern "C" void sub_140a2aec0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, Opaque_140a2aec0_cls* cls /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    // vm, stackId and cls are unused; the native only forwards count.
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    // Zero float and zero int are passed as the trailing arguments.
    ScreenSplatter_Activate(g_ScreenSplatter_Init_pScreenSplatter, count, 0.0f, 0);
}
