// name: Papyrus_Actor_SetVoiceRecoveryTime  // src: EXE (Papyrus native registration "Actor"."SetVoiceRecoveryTime")
// sub_140a0d900: Papyrus native: sub_1406d92d0(self, value) (float argument moved xmm3 -> xmm1). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   movaps xmm1,xmm3; mov rcx,r8; jmp sub_1406d92d0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void sub_1406d92d0(void* a, float value);

extern "C" void sub_140a0d900(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self, float value) {
    (void)vm;
    (void)stackId;
    sub_1406d92d0(self, value);
}
