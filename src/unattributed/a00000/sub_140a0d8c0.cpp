// name: Papyrus_Actor_SetNoBleedoutRecovery  // src: EXE (Papyrus native registration "Actor"."SetNoBleedoutRecovery")
// sub_140a0d8c0: Papyrus native: sub_1406c7c50(self, arg). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   movzx edx,r9b; mov rcx,r8; jmp sub_1406c7c50
// sub_1406c7c50 is Actor_SetFlag20State (known name, comment only).
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" long long Actor_SetNoBleedoutRecovery(TESObjectREFR* p, char enable);  // 1406c7c50

extern "C" long long sub_140a0d8c0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, bool arg /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    return Actor_SetNoBleedoutRecovery(self, arg);
}
