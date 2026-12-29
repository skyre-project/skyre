// name: Papyrus_ObjectReference_AddDependentAnimatedObjectReference  // src: EXE (Papyrus native registration "ObjectReference"."AddDependentAnimatedObjectReference")
// sub_140a44a70: attaches a dependent animated object to self
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;

extern "C" void* ExtraDataList_AddScriptedAnimDependentRefr(char* self, TESObjectREFR* a2);  // 14015f490
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(void* a, void* b, void* c);  // 140bc0e60

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Ptr1 {
    RefObj* p;
    __forceinline Ptr1() : p(nullptr) {}
    __forceinline ~Ptr1() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Ptr2 {
    RefObj* p;
    __forceinline Ptr2() : p(nullptr) {}
    __forceinline ~Ptr2() {
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}  // namespace

extern "C" bool sub_140a44a70(BSScript__IVirtualMachine* obj /* src: GUESS (medium) */, int category /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    bool res = false;  // result of the dependency bind // src: GUESS (high)
    Ptr1 selfRef;  // self-side ref from the 0x38 sub-object // src: GUESS (low)
    Ptr2 targetRef;  // target-side ref from the 0x38 sub-object // src: GUESS (low)

    IAnimationGraphManagerHolder* selfSub = &static_cast<IAnimationGraphManagerHolder&>(*self);  // 0x38 sub-object of self // src: GUESS (low)
    if (selfSub->GetAnimationGraphManagerImpl(&selfRef.p)) {
        if (target) {
            IAnimationGraphManagerHolder* targetSub = &static_cast<IAnimationGraphManagerHolder&>(*target);  // 0x38 sub-object of target // src: GUESS (low)
            if (targetSub->GetAnimationGraphManagerImpl(&targetRef.p)) {
                res = ((unsigned char (*)(char*, char*, char*))BSAnimationGraphManager_AddDependentManager_c0e60)((char*)selfRef.p, (char*)&targetRef.p, nullptr) != 0;
                ExtraDataList_AddScriptedAnimDependentRefr((char*)&self->extraList, target);
                self->AddChange(0x80000000u);
            } else {
                SkyrimScript_LogFormError((const TESForm*)target, "Cannot make unanimated object dependent.", obj, category, 2);
            }
        } else {
            ((BSScript__IVirtualMachine*)obj)->PostErrorToLogger_2((const char*)("Cannot make none object dependent."), category, 2);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        SkyrimScript_LogFormError((const TESForm*)self, "Cannot attach dependent object to an unanimated self.", obj, category, 2);
    }

    return res;
}
