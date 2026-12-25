// name: Papyrus_ObjectReference_SetActorOwner  // src: EXE (Papyrus native registration "ObjectReference"."SetActorOwner")
// sub_140a48ab0: calls sub_14015fda0(self+0x70, p), then tail-dispatches vtable slot +0x50 with (self, 0x40).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
struct TESForm;

// Opaque_140a48ab0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48ab0_arg2;
extern "C" void ExtraDataList_SetOwnership(void* self, TESForm* p);  // 14015fda0

// vtbl slot 0x50 / 8 = 0x0A = AddChange; flag 0x40 is passed through as changeFlags.
extern "C" long long sub_140a48ab0(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) */, Opaque_140a48ab0_arg2* arg2 /* src: GUESS (low) */, TESObjectREFR* self, TESNPC* extraPtr /* src: GUESS (medium) */) {
    ExtraDataList_SetOwnership(&self->extraList, extraPtr);
    return ((long long (*)(void*, int))(*(const TESObjectREFR_vtbl**)(self))->AddChange)(self, 0x40);
}
