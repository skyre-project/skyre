// name: Papyrus_ObjectReference_GetEditorLocation  // src: EXE (Papyrus native registration "ObjectReference"."GetEditorLocation")
// sub_140a5d6b0: Papyrus native ObjectReference.GetEditorLocation (registered in sub_140a4a610):
// (vm, stackId, TESObjectREFR* self) -> self->GetEditorLocation1() (TESObjectREFR vfunc 0x3C, +0x1e0).
// Retail: mov rax,[r8]; mov rcx,r8; jmp [rax+0x1e0] -- the slot takes only `this` and returns BGSLocation*.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

extern "C" void* sub_140a5d6b0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (low) */, TESObjectREFR* self) {
    (void)vm;
    (void)stackId;
    return self->GetEditorLocation1();
}
