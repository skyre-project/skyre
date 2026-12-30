// CalculateDialogueActionPlayerFOVFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CalculateDialogueActionPlayerFOVFunctor.h
#include "types/CalculateDialogueActionPlayerFOVFunctor.h"
#include "types/BGSSceneAction.h"
#include "types/BGSScene.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
struct TESQuest;
namespace {
// Struct_1403aa190_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403aa190_ctx {
    unsigned long long scene;           // 00  src: GUESS (medium)
    unsigned long long targetRef;           // 08  src: GUESS (medium)
    unsigned int actionType;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403aa190_ctx) == 0x18, "Struct_1403aa190_ctx layout");
}
namespace {
}
namespace {
// Struct_1403aa190_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403aa190_item {
    unsigned long long unk00;           // 00
    unsigned int aliasId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    char flags;  // 14  src: GUESS (medium)
    unsigned char _pad_15[0xB];
    unsigned long long editorLocation;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403aa190_item) == 0x28, "Struct_1403aa190_item layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest* self, void* out, unsigned int key);
extern "C" unsigned long long Actor_GetEditorLocCoord(void* a);
// 1406ea7f0
namespace {
// Drops the reference held in p; the refcount lives at p + 0x20.
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}

// sub_1403aa190  name: CalculateDialogueActionPlayerFOVFunctor::operator()  // src: FO4_PDB (??RCalculateDialogueActionPlayerFOVFunctor@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSceneAction@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.5)
uint32_t CalculateDialogueActionPlayerFOVFunctor::sub_1403aa190(void* ctx__p) {
    SKD_FN(1403aa190);
    CalculateDialogueActionPlayerFOVFunctor* self = this;
    Struct_1403aa190_ctx* ctx /* src: GUESS (low) */ = (Struct_1403aa190_ctx*)ctx__p;
    uint32_t count = self->actions.size;  // src: GUESS (medium) action count
    if (!count)
        return 1;
    char** it = (char**)self->actions.data;  // src: GUESS (medium) action array begin
    char** end = it + count;  // src: GUESS (medium) action array end
    if (it == end)
        return 1;
    uint32_t status;  // src: GUESS (medium) 1 = keep scanning, 0 = matched
    do {
        Struct_1403aa190_item* item = (Struct_1403aa190_item*)*it;  // src: GUESS (medium) current action
        status = 1;
        if (item) {
            unsigned handleTmp;
            // Handle to the ref bound to this action's alias; resolved below.
            unsigned* refHandle = TESQuest_GetAliasedRef(((BGSScene*)ctx->scene)->parentQuest, &handleTmp, item->aliasId);  // src: GUESS (medium)
            RefGuard guard;
            char* ref = nullptr;  // src: GUESS (medium) alias ref resolved from handle
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, &ref);
            guard.p = ref;
            if (ref && (uint64_t)ref == ctx->targetRef && (item->flags & 1) != 0 &&
                ((unsigned int (*)(char*))(*(const BGSSceneAction_vtbl**)item)->GetType)((char*)item) == ctx->actionType) {
                if (!((BGSSceneAction*)item)->Loops()) {
                    Actor* asRef = nullptr;  // src: GUESS (low) ref if its type byte is 0x3E
                    if ((uint8_t)ref[0x1A] == 0x3E)
                        asRef = (Actor*)ref;
                    char* extra;  // src: GUESS (low) extra data of asRef
                    if (((unsigned int (*)(char*))(*(const BGSSceneAction_vtbl**)item)->GetType)((char*)item) != 0 || !asRef ||
                        (extra = (char*)asRef->currentProcess) == nullptr ||
                        Actor_GetEditorLocCoord(extra) == item->editorLocation) {
                        ((void (*)(char*, unsigned long long))(*(const BGSSceneAction_vtbl**)item)->EndAction)((char*)item, ctx->scene);
                    }
                }
                status = 0;
            }
        }
        if (status != 1)
            break;
        ++it;
    } while (it != end);
    return status;
}
