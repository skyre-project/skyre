// name: Papyrus_ObjectReference_PlayAnimation  // src: EXE (Papyrus native registration "ObjectReference"."PlayAnimation")
// sub_140a47370: PlayAnimation actor check; virtual call on a+0x38 with temp arg otherwise
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a47370_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a47370_a2 {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1419ab550[];

namespace {
struct TmpGuard {
    void* v;
    ~TmpGuard() { BSFixedString_Release(&v); }
};
}

extern "C" char sub_140a47370(BSScript__Internal__VirtualMachine* obj /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, void* const argsSrc /* src: GUESS (low) */) {
    // formType 0x3E gates the actor path; otherwise a temp arg goes to the holder's vfunc
    TESObjectREFR* actor = (self->formType == 0x3e) ? self : (TESObjectREFR*)0;  // src: GUESS (medium)
    if (!actor) {
        TmpGuard guard;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&guard.v, argsSrc);
        // holder vtable slot 1 (+8); the holder's type is not in the shown headers
        char result = ((char (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)&(((Struct_140a47370_a2*)self)->animGraphHolder))->NotifyAnimationGraph)(&(((Struct_140a47370_a2*)self)->animGraphHolder), &guard.v);  // src: GUESS (low)
        return result;
    }
    // actor path forwards to SkyrimScript::DispatchByItemName (known name)
    SkyrimScript_LogFormError(self, str_IsAnActorAndPlayAnimationShouldNotBeUsed, obj, mode, 2u);
    return 0;
}
