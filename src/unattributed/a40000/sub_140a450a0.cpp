// name: Papyrus_ObjectReference_BlockActivation  // src: EXE (Papyrus native registration "ObjectReference"."BlockActivation")
// sub_140a450a0: vcall slot 0x50 on a3 with 0x80000000, then tail-call sub_1401726c0(a3+0x70, 1, a4)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"

// Opaque_140a450a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a450a0_a2;
extern "C" void ExtraDataList_SetExtraFlag(void* self, unsigned param_2, char param_3);  // 1401726c0

extern "C" void sub_140a450a0(BSScript__Internal__VirtualMachine* self, Opaque_140a450a0_a2* a2, TESObjectREFR* a3, char a4) {
    a3->AddChange(0x80000000u);
    return ExtraDataList_SetExtraFlag(&a3->extraList, 1u, a4);
}
