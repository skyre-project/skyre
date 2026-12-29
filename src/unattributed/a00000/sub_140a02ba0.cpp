// name: Papyrus_Actor_SetSubGraphFloatVariable  // src: EXE (Papyrus native registration "Actor"."SetSubGraphFloatVariable")
// Calls the animation-graph-manager getter on actor a3; on success copies a4 into a stack context and dispatches it, else logs an error; then releases the manager ref.
#include "types/BSAnimationGraphManager.h"
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

// Opaque_140a02ba0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02ba0_src;

struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" int BShkbAnimationGraphManager_SetGraphVariableFloat(char* self, char* ctx);  // 140a0b040
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char DAT_1419957d8[];

namespace {
// Destructors release the BSFixedString held in the member (sub_140eb1100 = BSFixedString::Release).
struct Str {
    void* p;
    ~Str() { BSFixedString_Release(this); }
};
struct Ctx {
    void* p;
    float f;
    char b;
    ~Ctx() { BSFixedString_Release(this); }
};
}

extern "C" void sub_140a02ba0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned level /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, Opaque_140a02ba0_src* src /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    BSAnimationGraphManager* mgr = 0;  // src: GUESS (medium) animation graph manager ref out-param
    if ((*(unsigned char (**)(void*, void**))((char*)(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*actor))).data + 0x10))(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*actor))), (void**)&mgr)) {
        Str srcStr;  // src: GUESS (medium) copy of the input string
        BSFixedString_ctor_b1040(&srcStr.p, src);
        Ctx ctx;  // src: GUESS (medium) stack context passed to the dispatcher
        BSFixedString_ctor_b1040(&ctx.p, &srcStr.p);
        ctx.f = value;
        ctx.b = 1;
        // sub_140a0b040 = BShkbAnimationGraphManager::SetGraphVariableFloat
        BShkbAnimationGraphManager_SetGraphVariableFloat((char*)mgr, (char*)&ctx);
    } else {
        // sub_1409cf6e0 = SkyrimScript::DispatchByItemName; error path when no manager is available
        SkyrimScript_LogFormError(actor, str_ActorDidNotHaveAValidAnimationGraphManager, self, level, 2u);
    }
    if (mgr) {
        // release the manager ref; last reference frees it
        if (_InterlockedExchangeAdd((volatile long*)&mgr->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)mgr)->__vecDelDtor)(mgr, 1);
    }
}
