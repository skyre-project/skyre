// BGSScene__SetCurrentActionCompleteFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__SetCurrentActionCompleteFunctor.h
#include "types/BGSScene__SetCurrentActionCompleteFunctor.h"
#include "types/BGSScene.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSceneAction.h"
#include "types/MenuTopicManager.h"
#include <intrin.h>
#include "types/BSHandleRefObject.h"
#include "global_names.h"  // global names
struct BGSScene;
struct TESObjectREFR;
struct TESQuest;
namespace {
// Struct_1403a97a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a97a0_owner {
    unsigned char _pad_0[0x98];
    void* parentQuest;  // 98  src: GUESS (low) (field of BGSScene)
};
static_assert(sizeof(Struct_1403a97a0_owner) == 0xA0, "Struct_1403a97a0_owner layout");
}
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest*, void*, unsigned int);  // 1403d8590
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" bool sub_1403a7630(BGSScene*, TESObjectREFR*, unsigned int);
extern "C" MenuTopicManager* DAT_1431df408;
namespace {
// Scope guard: drops the reference taken on the resolved ref when the function returns.
struct Ref {
    char* p;
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
#define VT(o, off) ((*(void***)(o))[(off) / 8])
struct Ctx {
    char* owner;
    unsigned id;
    unsigned char flag;
};
}

// sub_1403a97a0  name: BGSScene::SetCurrentActionCompleteFunctor::operator()  // src: FO4_PDB (??RSetCurrentActionCompleteFunctor@BGSScene@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSceneAction@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.6 above the next one)
// Applies a pending link/attach step to an object, resolving its owner through a handle and fixing up flags.
int BGSScene__SetCurrentActionCompleteFunctor::sub_1403a97a0(BGSSceneAction* action /* src: GUESS (medium) */) {
    SKD_FN(1403a97a0);
    Ctx* ctx /* src: GUESS (medium) */ = (Ctx*)this;
    if (!action) return 1;
    int refHandle;  // src: GUESS (medium)
    TESQuest_GetAliasedRef((TESQuest*)((Struct_1403a97a0_owner*)ctx->owner)->parentQuest, &refHandle, action->actorID);
    TESObjectREFR* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&refHandle, &refObj);
    Ref refGuard;  // src: GUESS (low)
    refGuard.p = (char*)refObj;
    TESObjectREFR* refPtr = refObj;  // src: GUESS (medium)
    if (refPtr) {
        BGSScene* owner = (BGSScene*)(ctx->owner);  // src: GUESS (medium)
        if ((char*)refPtr->GetCurrentScene() != ((char*)owner) && !sub_1403a7630(owner, refPtr, 1))
            refPtr->SetCurrentScene((BGSScene*)ctx->owner);
    }
    if ((int)MenuTopicManager_pInstance->speaker == refHandle) return 1;
    if (!(action->runStateFlags & 1)) goto L16;
    if (!action->GetInPhaseRange(ctx->id)) {
        ((void (*)(void*, void*))(*(const BGSSceneAction_vtbl**)action)->EndAction)(action, ctx->owner);
        action->CleanUpActionActor((BGSScene*)ctx->owner);
        goto L22;
    }
    if (!(action->runStateFlags & 1)) {
    L16:
        if (action->GetInPhaseRange(ctx->id) && !(action->runStateFlags & 2)) {
            char* newOwner;  // src: GUESS (low)
            if (refPtr && (char*)refPtr->GetCurrentScene() &&
                (newOwner = ctx->owner, (char*)refPtr->GetCurrentScene() != newOwner)) {
                ((void (*)(void*, void*))(*(const BGSSceneAction_vtbl**)action)->EndAction)(action, newOwner);
            } else {
                action->StartAction((BGSScene*)ctx->owner);
            }
        }
    }
L22: {
    unsigned char actorFlags = action->runStateFlags;  // src: GUESS (medium)
    if (actorFlags & 1) {
        if (!(actorFlags & 2)) {
            if (!action->GetInPhaseRange(ctx->id + 1) && !action->Loops())
                ctx->flag = 0;
            goto L28;
        }
        if (((unsigned int (*)(void*))(*(const BGSSceneAction_vtbl**)action)->GetType)(action) == 1)
        L28:
            action->UpdateAction((BGSScene*)ctx->owner);
    }
}
    return 1;
}
