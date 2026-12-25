// name: Papyrus_ObjectReference_KnockAreaEffect  // src: EXE (Papyrus native registration "ObjectReference"."KnockAreaEffect")
// sub_140a49760: Papyrus native on a reference: sub_140643490(*DAT_1431dfd70 (impact manager), self, a, b) (float
// arguments moved xmm3 -> xmm2 and stack -> xmm3). Retail executed it in a recorded session (coverage, rtargs).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[1431dfd70]; movaps xmm2,xmm3; movss xmm3,[rsp+0x28]; mov rdx,r8; jmp sub_140643490
#include "types/BGSImpactManager.h"
#include "types/ProcessLists.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BGSImpactManager;
extern "C" BGSImpactManager* DAT_1431dfd70;

extern "C" ProcessLists* sub_140a49760(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, float impactX /* src: GUESS (low) */, float impactY /* src: GUESS (low) */) {
    (void)vm;
    (void)stackId;
    // Forwards to the radial impact manager (sub_140643490 = BGSImpactManager::KnockAreaEffect).
    return BGSImpactManager_pInstance->KnockAreaEffect((float*)self, impactX, impactY);
}
