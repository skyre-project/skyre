// name: Papyrus_ObjectReference_SetFactionOwner  // src: EXE (Papyrus native registration "ObjectReference"."SetFactionOwner")
// sub_140a48f20: call sub_14015fda0(self+0x70, a4), then tail-jump to vfunc[0x50](self, 0x40).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
struct TESForm;

// Opaque_140a48f20_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48f20_arg2;

extern "C" void ExtraDataList_SetOwnership(void* self, TESForm* p);  // 14015fda0

extern "C" long long sub_140a48f20(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) (unused parameter) */, Opaque_140a48f20_arg2* arg2 /* src: GUESS (low) (unused parameter) */, TESObjectREFR* self /* src: GUESS (medium) (vtable call and extraList at 0x70) */, TESFaction* extraPtr /* src: GUESS (medium) (forwarded to SetExtraPtr) */) {
    // extraList lives at self+0x70 and is forwarded to SetExtraPtr
    ExtraDataList_SetOwnership(&self->extraList, extraPtr);
    return ((long long (*)(void*, int))(*(const TESObjectREFR_vtbl**)(self))->AddChange)(self, 0x40);
}
