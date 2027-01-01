// BGSProcedureDialogueExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDialogueExecState.h
#include "types/BGSProcedureDialogueExecState.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/AIProcess.h"
#include "types/Struct_140461e60.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSProcessParams.h"
#include "types/BGSProcessContext.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct Opaque_140461e10_procTreeVtbl;

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c73d0[];
extern "C" char DAT_1418c6910[];
extern "C" unsigned int BGSTopicSubtypeUnion_dtor(void* a);  // 1403ae560
extern "C" unsigned long long BGSTopicSubtypeUnion_SaveGame(void* p, BGSSaveGameBuffer* buf);  // 1403ae840
extern "C" void BGSTopicSubtypeUnion_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1403ae8c0
struct AIProcess;
struct TESObjectREFR;
struct TESTopicInfo;
namespace {
// Struct_1404620b0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404620b0_state {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x14];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1404620b0_state) == 0x30, "Struct_1404620b0_state layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" TESTopicInfo* BGSTopicSubtypeUnion_GetTopicInfo(void* self, TESObjectREFR* a2, TESObjectREFR* a3, void* outFlag);  // 1403ae570
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" float AIProcess_GetEssentialDownTimer(void* a);  // 1406e9690
extern "C" void AIProcess_SetHigh_TalkingToPC(AIProcess* a, void* b);  // 1406f51a0
extern "C" bool PlayerCharacter_GetCanForceGreet(void* self);  // 14074c380
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" unsigned char DAT_1420d663c;
extern "C" float DAT_141b5be28;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct Actor;
namespace {
// Struct_140462340_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140462340_vtbl {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462340_vtbl) == 0x100, "Struct_140462340_vtbl layout");
}
namespace {
// Struct_140462340_childC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462340_childC {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140462340_childC) == 0x30, "Struct_140462340_childC layout");
}
namespace {
// Struct_140462340_childD: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462340_childD {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140462340_childD) == 0x30, "Struct_140462340_childD layout");
}
extern "C" void Actor_EndInterruptPackage(Actor* self, char quick);  // 140687080

// sub_140458cc0  name: BGSProcedureDialogueExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDialogueExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDialogueExecState)
// sub_140458cc0: calls sub_140461e10(this); if (flags & 1) sub_1415a743c(this, 0x30); returns this.
BGSProcedureDialogueExecState* BGSProcedureDialogueExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458cc0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_140461e10  name: BGSProcedureDialogueExecState::~BGSProcedureDialogueExecState  // src: FO4_PDB (BGSProcedureDialogueExecState::~BGSProcedureDialogueExecState, vtref sim 0.92)
// sub_140461e10: BGSProcedureDialogueExecState ctor; installs base vtable, inits subobject at +0x18, then sets IProcedureTreeExecState vtable.
void** BGSProcedureDialogueExecState::Destruct() {
    SKD_FN(140461e10);
    *(void**)this = BGSProcedureDialogueExecState_vftable;
    BGSTopicSubtypeUnion_dtor(&this->topicSelection[0]);
    Opaque_140461e10_procTreeVtbl* procTreeVtbl = (Opaque_140461e10_procTreeVtbl*)(IProcedureTreeExecState_vftable);  // src: GUESS (medium)
    *(void**)this = procTreeVtbl;
    return (void**)procTreeVtbl;
}

// sub_140461f90  name: BGSProcedureDialogueExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureDialogueExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureDialogueExecState)
// sub_140461f90: serialize fields at +0x8/+0xC/+0x10/+0x18/+0x28 of a1 into stream a2
void BGSProcedureDialogueExecState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140461f90);
    // Each field is written through the save buffer in turn.
    stream->SaveDataEndian(&this->eventWaitTimer[0], 4);
    int value = this->initiatingActorHandle;  // src: GUESS (medium)
    stream->WriteObjectHandle((unsigned*)&value, 0);
    value = this->targetActorHandle;
    stream->WriteObjectHandle((unsigned*)&value, 0);
    BGSTopicSubtypeUnion_SaveGame(&this->topicSelection[0], stream);
    stream->SaveDataEndian(&this->completed[0], 1);
}

// sub_140462030  name: BGSProcedureDialogueExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureDialogueExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureDialogueExecState)
// sub_140462030: serializes fields at a1+0x8/0xC/0x10/0x18/0x28 into stream a2 via helper calls.
void BGSProcedureDialogueExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140462030);
    // 0x8 lies in the unnamed pad, so it stays a raw offset
    stream->LoadDataEndian(&this->eventWaitTimer[0], 4);
    stream->LoadFormID_140442b40((unsigned int*)&this->initiatingActorHandle);
    stream->LoadFormID_140442b40((unsigned int*)&this->targetActorHandle);
    BGSTopicSubtypeUnion_LoadGame(&this->topicSelection[0], stream);
    return stream->LoadDataEndian(&this->completed[0], 1);
}

// sub_1404620b0  name: BGSProcedureDialogueExecState::ProcessHigh  // src: FO4_PDB (order: between 140462030 and 140462510; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 655, here 641)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404620b0: updates a package/procedure state on an actor, checking dual handle refs or evaluating completion
void BGSProcedureDialogueExecState::ProcessHigh(char*** procRef /* src: GUESS (medium) */) {
    SKD_FN(1404620b0);
    Struct_140461e60* state /* src: GUESS (medium) */ = (Struct_140461e60*)this;
    Actor* actor = (Actor*)(**procRef);  // src: GUESS (medium)
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
    if (!process)
        return;

    if (state->isFinished != 0) {
        BGSProcessContext_SetNodeSucceeded(procRef);
        return;
    }

    unsigned int invalidHandle = hPlayer;  // src: GUESS (medium)
    if (state->actorHandle != invalidHandle && state->partnerHandle != invalidHandle) {
        bool needsEnd = false;  // src: GUESS (medium)
        if (0.0f <= state->unk08) {
            RefGuard firstRef;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&state->actorHandle, &firstRef.p);
            RefGuard secondRef;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&state->partnerHandle, &secondRef.p);
            if (firstRef.p && secondRef.p) {
                if (!actor->GetCurrentScene()) {
                    state->unk08 -= *(float*)((char*)(*procRef) + 0x30);
                }
            } else {
                needsEnd = true;
            }
        } else {
            needsEnd = true;
        }
        if (needsEnd) {
            state->isFinished = 1;
            actor->EndDialogue();
            BGSProcessContext_SetNodeSucceeded(procRef);
        }
        return;
    }

    unsigned char dialogueFlag = 0;  // src: GUESS (low)
    AIProcess_SetHigh_TalkingToPC(process, (char*)1);
    TESTopicInfo* topicResult = nullptr;  // src: GUESS (medium) [retyped topicResult -> TESTopicInfo: GUESS (confidence: low), read off the code]
    int* stateBlock = (int*)&state->unk18;  // src: GUESS (medium)
    if (stateBlock[0] != 1 || stateBlock[2] != 0x4F) {
        topicResult = BGSTopicSubtypeUnion_GetTopicInfo(stateBlock, actor, (TESObjectREFR*)g_pPlayer, &dialogueFlag);
    }
    AIProcess_SetHigh_TalkingToPC(actor->currentProcess, nullptr);

    if (((actor->boolBits >> 12) & 1) == 0) {
        actor->EndDialogue();
        if (AIProcess_GetEssentialDownTimer(actor->currentProcess) <= 0.0f &&
            PlayerCharacter_GetCanForceGreet(g_pPlayer) &&
            actor->loadedData != nullptr) {
            NiAVObject* root3D = actor->Get3D2();  // src: GUESS (medium)
            BSFadeNode* fadeNode = root3D->AsFadeNode();  // src: GUESS (medium)
            bool fadeOut = false;  // src: GUESS (medium)
            if (fadeNode) {
                NiAVObject* root3DAgain = actor->Get3D2();  // src: GUESS (low)
                BSFadeNode* fadeNodeAgain = root3DAgain->AsFadeNode();  // src: GUESS (low)
                if (((fadeNodeAgain->flags >> 15) & 1) != 0 ||
                    BSFadeNode_bFadeEnabled == 0 ||
                    kFloat_1_copy10 <= fadeNodeAgain->currentFade) {
                    fadeOut = true;
                }
            }
            if (fadeOut || actor->IsGhost()) {
                state->isFinished = 1;
                BGSProcessContext_SetNodeSucceeded(procRef);
                actor->SetDialogueWithPlayer(true, true, topicResult);
            }
        }
    }
}

// sub_140462340  name: BGSProcedureDialogueExecState::ProcessLow  // src: FO4_PDB (order: between 140462030 and 140462510; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 223, here 230)
// Conditional double-release of two ref-counted children at this+0xC/+0x10 after a vtable-gated sub-call.
void BGSProcedureDialogueExecState::ProcessLow(BGSProcessContext* ctx /* src: GUESS (low) */) {
    SKD_FN(140462340);
    BGSProcedureDialogueExecState* self /* src: GUESS (medium) */ = (BGSProcedureDialogueExecState*)this;
    BGSProcessParams* obj = ctx->params;  // src: GUESS (low)
    Struct_140462340_vtbl* vtbl = (Struct_140462340_vtbl*)obj->processingActor;  // src: GUESS (medium) vtable pointer
    if (vtbl->currentProcess) {
        char* rawC = 0;  // src: GUESS (medium) out-param of GetSmartPointer for +0xC handle
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->initiatingActorHandle, &rawC);
        Struct_140462340_childC* childC = (Struct_140462340_childC*)rawC;  // src: GUESS (medium)
        if (childC)
            Actor_EndInterruptPackage((Actor*)childC, 0);
        char* rawD = 0;  // src: GUESS (medium) out-param of GetSmartPointer for +0x10 handle
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->targetActorHandle, &rawD);
        Struct_140462340_childD* childD = (Struct_140462340_childD*)rawD;  // src: GUESS (medium)
        if (childD)
            Actor_EndInterruptPackage((Actor*)childD, 0);
        self->completed[0] = 1;
        BGSProcessContext_SetNodeSucceeded(ctx);
        if (childD) {
            long refsD = _InterlockedExchangeAdd((volatile long*)&childD->handleRefCount, -1) - 1;  // src: GUESS (medium) remaining refcount
            if ((refsD & 0x3ff) == 0)  // Release the child's controller only when its count hits a 1024 boundary
                ((NiRefObject*)&childD->handleRefObject)->DeleteThis();
            childC = (Struct_140462340_childC*)rawC;
        }
        if (childC) {
            long refsC = _InterlockedExchangeAdd((volatile long*)&childC->handleRefCount, -1) - 1;  // src: GUESS (medium) remaining refcount
            if ((refsC & 0x3ff) == 0)  // Same masked release check for the first child
                ((NiRefObject*)&childC->handleRefObject)->DeleteThis();
        }
    }
}
