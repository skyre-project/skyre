// name: Papyrus_Actor_SetNotShowOnStealthMeter  // src: EXE (Papyrus native registration "Actor"."SetNotShowOnStealthMeter")
// sub_140a0d8d0: Papyrus native: sub_1406a0380(self, arg). A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   movzx edx,r9b; mov rcx,r8; jmp sub_1406a0380
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" void Actor_SetNotShowOnStealthMeter(Actor* self, bool set);  // 1406a0380

extern "C" void sub_140a0d8d0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (low) */, bool arg /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    Actor_SetNotShowOnStealthMeter(self, arg);
}
