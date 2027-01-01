// MenuTopicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager.h
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/DialogueResponseNode.h"
#include "types/ExtraSayToTopicInfo.h"
#include "types/MenuTopicManager.h"
#include "types/TESTopicInfo.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESTopic.h"

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_DialogueResponseNode_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DialogueResponseNode_unk50 {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
}

namespace {
// Struct_1405efb90_infoObj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405efb90_infoObj {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
    unsigned char unk1C[0x8];  // 1C
};
static_assert(sizeof(Struct_1405efb90_infoObj) == 0x24, "Struct_1405efb90_infoObj layout");
}

struct Actor;

namespace {
// Struct_1405efb90_subData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405efb90_subData {
    unsigned char _pad_0[0x20];
    unsigned int flags;  // 20  src: GUESS (low) (field of BGSDialogueBranch)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1405efb90_subData) == 0x28, "Struct_1405efb90_subData layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_143211af9;
extern "C" char DAT_143211afa;
extern "C" char DAT_1417e16e8[];
extern "C" void* ExtraDataList_GetExtraDataByType(void* self);  // 1401692e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool Actor_IsTalking(Actor* p);  // 1406754b0
extern "C" void MenuTopicManager_AdvanceDialogue(MenuTopicManager* self);  // 1405efe90
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);
            unsigned nv = old - 1;
            if ((nv & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_1405efb90  name: MenuTopicManager::ProcessCurrentTopic  // src: LE_MAP (?ProcessCurrentTopic@MenuTopicManager@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.7)
// sub_1405efb90: refresh step for a tracked node: re-evaluates the owner link (+0x18), updates the bound object's
// state through its vtable (+0x268/+0x270/+0x278), registers its handle in the BSTArray at +0xC0, and releases the
// handle reference on exit.
void MenuTopicManager::ProcessCurrentTopic(char skipOwner /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */) {
    SKD_FN(1405efb90);
    RefRelease refGuard;  // src: GUESS (low)
    refGuard.p = nullptr;
    MenuTopicManager* self = this;
    Struct_1405efb90_infoObj* infoObj = (Struct_1405efb90_infoObj*)nullptr;  // src: GUESS (medium) bound object of the handle
    Actor* refObj = nullptr;  // src: GUESS (medium) set only when formType == 0x3e
    DialogueResponseNode* selNodePtr;  // src: GUESS (medium) selectedResponseNode deref
    DialogueResponseNode* selNode = 0;  // src: GUESS (medium) first qword of the node
    DialogueResponseNode* ownerNode = 0;  // src: GUESS (low) owner link target
    DialogueResponseNode* selNodeObj = 0;  // src: GUESS (low) second read of the node
    DialogueResponseNode* selNodePtr2;  // src: GUESS (low) re-read of the node pointer
    ExtraSayToTopicInfo* handleTarget;  // src: GUESS (low) result of sub_1401692e0
    char* handleSlot;  // src: GUESS (low) handleTarget + 0x28
    unsigned speakerHandle;  // src: GUESS (medium) copy of speaker for the call
    char* handleOut = nullptr;  // src: GUESS (medium) out-param of sub_14017ebe0
    void* allocArgs[2];  // src: GUESS (medium) allocator functor + array ref

    g_MenuTopicManager_flag_2 = 0;
    selNodePtr = self->selectedResponseNode;
    if (selNodePtr)
        selNode = selNodePtr->parent;
    else
        selNode = 0;
    handleOut = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->speaker, &handleOut);
    infoObj = (Struct_1405efb90_infoObj*)handleOut;
    refGuard.p = (char*)infoObj;
    if (selNode && infoObj) {
        refObj = nullptr;
        if (infoObj->formType == 0x3e)
            refObj = (Actor*)infoObj;
        {
            Struct_1405efb90_subData* subData = (Struct_1405efb90_subData*)((Struct_DialogueResponseNode_unk50*)selNode->topic)->unk38;
            if (subData && (subData->flags & 4) != 0) {
                ((TESObjectREFR*)infoObj)->SetExclusiveBranch((BGSDialogueBranch*)subData);  // retail 0x1405efc22: rdx = v11 ([[rsi+0x50]+0x38]) still live; class: GUESS (confidence: medium) (read, not recorded)
                self->isGreetingPlayer = 0;
            } else if (((TESObjectREFR*)infoObj)->GetExclusiveBranch() && !self->isGreetingPlayer) {
                ((TESObjectREFR*)infoObj)->SetExclusiveBranch(nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        {
            TESTopicInfo* topicInfo = (TESTopicInfo*)selNode->topicInfo;  // src: GUESS (low)
            TESTopicInfo* rootInfo = 0;  // src: GUESS (confidence: low) (read off the code: rootInfo -> TESTopicInfo)
            if (selNode->hasLinkedTopics)
                rootInfo = topicInfo;
            self->rootTopicInfo = rootInfo;
            if (topicInfo) {
                if ((topicInfo->parentTopic->data.topicFlags & 1) != 0)
                    topicInfo->data.flags |= 0x8000u;
                speakerHandle = self->speaker;
                topicInfo->NotifyTopicInfoChanged(0, (Opaque_1403f2bb0_topicKey*)&speakerHandle, 0);  // src: GUESS (low)
                self->forceGoodbye = *(char*)&topicInfo->data.flags & 1;
            }
        }
        self->Shutdown();
        selNodePtr2 = self->selectedResponseNode;
        if (selNodePtr2)
            selNodeObj = selNodePtr2->parent;
        else
            selNodeObj = 0;
        if (selNodeObj) {
            long long ownerForm = (long long)selNodeObj->topic;
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = &self->topics;
            {
                unsigned slot = BSTArrayBase_AddUninitialized(&self->topics.size, allocArgs,  // src: GUESS (low)
                                                              self->topics.capacity, 8);
                ((long long*)*(char**)&self->topics.data)[slot] = ownerForm;
            }
        }
        if (!skipOwner)
            ownerNode = selNodeObj;
        if (ownerNode) {
            s64* dataPtr = (s64*)ownerNode->currentResponse;
            if (dataPtr) {
                if (*dataPtr && !forceFlag) {
                    g_MenuTopicManager_flag_3 = 1;
                    self->topicListPending = forceFlag;
                    if (refObj) {
                        if (!Actor_IsTalking(refObj))
                            goto LABEL_33;
                    } else {
                        handleTarget = (ExtraSayToTopicInfo*)ExtraDataList_GetExtraDataByType(&((TESObjectREFR*)infoObj)->extraList);
                        if (!handleTarget)
                            goto LABEL_33;
                        handleSlot = (char*)&handleTarget->sound.soundID;
                        if (!BSSoundHandle_IsValid(handleSlot) || !BSSoundHandle_IsPlaying(handleSlot))
                            goto LABEL_33;
                    }
                    self->skipNextVoiceAdvance = 0;
                    ((TESObjectREFR*)infoObj)->StopCurrentDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
                    return;
                }
            }
        }
    }
    goto LABEL_34;
LABEL_33:
    MenuTopicManager_AdvanceDialogue(self);
LABEL_34:
    return;
}
