// name: Papyrus_ObjectReference_RemoveDependentAnimatedObjectReference  // src: EXE (Papyrus native registration "ObjectReference"."RemoveDependentAnimatedObjectReference")
// sub_140a481a0: remove dependent object (a4) from self (a3) under refcounted lookups; errors reported via vfunc/sub_1409cf6e0.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BaseExtraList;
struct TESForm;
struct TESObjectREFR;

struct VObj;

extern "C" void ExtraDataList_RemoveScriptedAnimDependentRefr(BaseExtraList* a1, TESObjectREFR* a2);  // 14016e710
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(void* a, void* b);  // 140bc0fb0
extern "C" char DAT_1419ab900[];
extern "C" char DAT_1419ab938[];
extern "C" char DAT_1419ab968[];

namespace {
struct Ref {
    void* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" unsigned char sub_140a481a0(BSScript__Internal__VirtualMachine* self, unsigned a2, TESObjectREFR* a3, TESObjectREFR* a4) {
    unsigned char v8 = 0;
    Ref v14;
    Ref v15;
    if (!((unsigned char (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*a3)))))->GetAnimationGraphManagerImpl)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*a3))), &v14.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
        SkyrimScript_LogFormError(a3, str_CannotRemoveDependentObjectFromAnUnanimated, self, a2, 2);
    } else if (!a4) {
        self->PostErrorToLogger_2(str_CannotRemoveNoneObjectFromBeingDependent, a2, 2);
    } else if (!((unsigned char (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*a4)))))->GetAnimationGraphManagerImpl)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*a4))), &v15.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
        SkyrimScript_LogFormError(a4, str_CannotRemoveUnanimatedObjectFromBeing, self, a2, 2);
    } else {
        v8 = ((unsigned char (*)(char*, char*))BSAnimationGraphManager_RemoveDependentManager_c0fb0)((char*)v14.p, (char*)&v15.p);
        ExtraDataList_RemoveScriptedAnimDependentRefr((BaseExtraList*)(&(*(clib::BSTArray<uint32_t>*)(&a3->loadedData)).capacity), a4);
    }
    return v8;
}
