// BGSScene: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSScene.cpp.
#include "types/BGSScene.h"
#include "types/TESObjectREFR.h"
#include "ref_ptr_recursive_lock_release.h"
namespace {
// Struct_1403a9630_lockedActor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a9630_lockedActor {
    unsigned char _pad_0[0x280];
    unsigned char lock[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a9630_lockedActor) == 0x288, "Struct_1403a9630_lockedActor layout");
}
namespace {
// Struct_1403a9630_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a9630_ctx {
    void* scene;                        // 00  src: GUESS (medium)
    char isAdding;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403a9630_ctx) == 0x10, "Struct_1403a9630_ctx layout");
}
extern "C" void* TESQuest_GetAliasedRef(void*, int*, int);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);
extern "C" char sub_1403a7630(void*, void*, int);

// sub_1403a9630  name: BGSScene::AddorRemoveSceneOnActors  // src: FO4_PDB (?AddorRemoveSceneOnActors@BGSScene@@IEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 3.2)
// sub_1403a9630 -- (ctx, formId): resolve the form for an id (-1 is ignored) through the table
// at ctx->owner+0x98.  For a type-0x3e actor it first takes the try-lock at +0x280.  If ctx
// has the filter flag (+8): when the owner has the filter enabled (+0xb0) and the form passes
// sub_1403a7630 and its vfunc-0x250 target has +0xb0 set and +0xb4 clear, nothing happens;
// otherwise vfunc 0x258(owner) is called.  Without the flag, vfunc 0x258(0) is called unless
// vfunc 0x250 already equals the owner.  Always returns 1.
int BGSScene::AddorRemoveSceneOnActors(int formId /* src: GUESS (high) */) {
    SKD_FN(1403a9630);
    Struct_1403a9630_ctx* ctx = (Struct_1403a9630_ctx*)this;
    if (formId == -1) return 1;
    int unusedOut;  // src: GUESS (low)
    void* handle = TESQuest_GetAliasedRef(*(char**)&((BGSScene*)ctx->scene)->parentQuest, &unusedOut, formId);  // src: GUESS (low)
    ObjHold holder;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &holder.p);  // src: GUESS (low)
    TESObjectREFR* actor = (TESObjectREFR*)holder.p;  // src: GUESS (medium) [retyped actor -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    Struct_1403a9630_lockedActor* lockedActor;  // src: GUESS (medium)
    char* target;  // src: GUESS (low)
    if (actor) {
        lockedActor = 0;
        if (actor->formType == 0x3e) lockedActor = (Struct_1403a9630_lockedActor*)actor;
        if (!lockedActor) goto L8;
        {
            long oldLock = _InterlockedCompareExchange((volatile long*)&lockedActor->lock, 1, 0);  // src: GUESS (medium)
            actor = (TESObjectREFR*)holder.p;
            if (oldLock) return 1;
        }
        _mm_mfence();
    L8:
        if (ctx->isAdding) {
            if (!((BGSScene*)ctx->scene)->isPlaying) goto L18;
            if (::sub_1403a7630(ctx->scene, actor, 1) &&
                (char*)actor->GetCurrentScene() &&
                ((char*)actor->GetCurrentScene())[0xb0] &&
                !((char*)actor->GetCurrentScene())[0xb4])
                goto L18;
            target = (char*)ctx->scene;
        } else {
            if ((char*)actor->GetCurrentScene() != (char*)ctx->scene) goto L18;
            target = 0;
        }
        actor->SetCurrentScene((BGSScene*)target);
    L18:
        if (lockedActor) {
            *(volatile long*)lockedActor->lock = 0;
            _mm_mfence();
        }
    }
    return 1;
}
