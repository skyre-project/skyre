// BGSSceneActionDialogue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneActionDialogue.h
#include "types/NiRefObject.h"
#include "types/ExtraSayToTopicInfo.h"
#include "types/BGSSceneActionDialogue.h"
#include "types/BGSSceneAction.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BGSScene.h"
#include <windows.h>
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/TESQuest.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/TESTopicInfo.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403ab8b0_resolved_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ab8b0_resolved_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403ab8b0_resolved_2) == 0x78, "Struct_1403ab8b0_resolved_2 layout");
}

namespace {
// Struct_1403ab990_sceneActorRef_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ab990_sceneActorRef_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ab990_sceneActorRef_2) == 0x30, "Struct_1403ab990_sceneActorRef_2 layout");
}

namespace {
// Struct_1403ab8b0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ab8b0_resolved {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ab8b0_resolved) == 0x28, "Struct_1403ab8b0_resolved layout");
}

namespace {
// Struct_1403ab990_sceneActorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ab990_sceneActorRef {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ab990_sceneActorRef) == 0x28, "Struct_1403ab990_sceneActorRef layout");
}

namespace {
// Struct_1403abd10_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403abd10_heldRef {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403abd10_heldRef) == 0x18, "Struct_1403abd10_heldRef layout");
}
extern "C" char DAT_141859580[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" char BGSSceneAction_Load(BGSSceneAction* self, TESFile* mod);  // 1403aad70
namespace {
// Reads a 32-bit field at +off and byte-swaps it for big-endian files.
inline void rdDword(char* file /* src: GUESS (medium) */, char* off /* src: GUESS (medium) */) {
    TESFile_ReadData(file, off, 4);  // src: GUESS (low)
    if (((TESFile*)file)->isBigEndian)
        *(unsigned*)(off) = _byteswap_ulong(*(unsigned*)(off));
}
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_Speak(void* a, TESTopic* b);  // 1402e0990
extern "C" bool Actor_IsTalking(Actor* a);  // 1406754b0
extern "C" void sub_1406fe6d0(char* a, char* b);
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417f7cf0;
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" float DAT_143275608;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
extern "C" void* ExtraDataList_GetExtraDataByType(char* self);  // 1401692e0
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(AIProcess* a, void* b, int c);  // 1406ff0a0
extern "C" bool Actor_CalculateIsFacingActor(Actor* self, char* target);  // 140674dc0
extern "C" void sub_1406a02f0(Actor* a, unsigned b);
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" bool ModelLoader_IsReferenceQueued(char* a, char* b);  // 140196600
extern "C" long long TESTopic_GetMatchingInfo_ef350(long long self, Actor* actor, void* a3);  // 1403ef350
extern "C" char* DAT_14219e5e8;
namespace {
typedef char (*vb1_t)(void*);  // bool f(this)
typedef char (*vb2_t)(void*, void*);  // bool f(this, a)
typedef char (*vbd_t)(void*, char);  // bool f(this, dl)
typedef void (*vv1_t)(void*);  // void f(this)
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" long long BGSSceneAction_SaveGame(BGSSceneAction* a, BGSSaveGameBuffer* b);  // 1403ab010
extern "C" void Actor_DialogueConversationCallBack(void* /*unused*/, unsigned char param_2);  // 1406a1e50
namespace {
struct HeldRef {
    char* p;
    HeldRef(char* q) : p(q) {}
    ~HeldRef() {
        if (p) {
            unsigned c = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((c & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
#pragma optimize("t", on)

// sub_1403ab1c0  name: BGSSceneActionDialogue::~BGSSceneActionDialogue  // src: COMMONLIB (vtable slot 0x0: ~BGSSceneActionDialogue() override)
// sub_1403ab1c0: BGSSceneAction scalar deleting dtor (vptr store, optional sized free of 0x40 bytes).
BGSSceneActionDialogue* BGSSceneActionDialogue::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403ab1c0);
    (*(void**)this) = BGSSceneAction_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40u);
    return this;  // src: GUESS (low)
}

// sub_1403ab2b0  name: BGSSceneActionDialogue::LoadSceneAction  // src: COMMONLIB (vtable slot 0x1: bool LoadSceneAction(TESFile* a_mod) override)
// sub_1403ab2b0 -- scene action loader (action = this, mod = TESFile being read): common subrecords through
// sub_1403aad70, then DATA (+0x20 qword), DMAX +0x2C, DMIN +0x30, DEMO +0x38, DEVA +0x3C, HTID +0x28 until
// ANAM (next action) is reached. Returns the last read status.
unsigned int BGSSceneActionDialogue::LoadSceneAction(TESFile* mod) {
    SKD_FN(1403ab2b0);
    BGSSceneActionDialogue* const self_ = this;  // src: GUESS (low)
    char status = BGSSceneAction_Load(this, mod);  // src: GUESS (medium)
    while (status) {
        mod->NextChunk();
        unsigned subType = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
        switch (subType) {
        case 0x4E494D44:  // DMIN
            rdDword((char*)mod, (char*)&this->loopingMin);
            break;
        case 0x4F4D4544: {  // DEMO
            unsigned emotionTypeVal = 0;  // src: GUESS (medium)
            mod->ReadData(&emotionTypeVal, 4);
            if (*(char*)&mod->isBigEndian) emotionTypeVal = _byteswap_ulong(emotionTypeVal);
            this->emotionType = emotionTypeVal;
            break;
        }
        case 0x58414D44:  // DMAX
            rdDword((char*)mod, (char*)&this->loopingMax);
            break;
        case 0x4D414E41:  // ANAM
            return (unsigned int)(unsigned char)(status);
        case 0x41544144: {  // DATA
            unsigned dataDword = 0;  // src: GUESS (medium)
            status = mod->ReadData(&dataDword, 4);
            if (*(char*)&mod->isBigEndian) dataDword = _byteswap_ulong(dataDword);
            *(unsigned long long*)&self_->topic = dataDword;
            break;
        }
        case 0x41564544:  // DEVA
            rdDword((char*)mod, (char*)&this->emotionValue);
            break;
        case 0x44495448: {  // HTID
            unsigned headtrackID;  // src: GUESS (medium)
            status = mod->ReadData(&headtrackID, 4);
            if (*(char*)&mod->isBigEndian) headtrackID = _byteswap_ulong(headtrackID);
            self_->headtrackActorID = headtrackID;
            break;
        }
        default:
            break;
        }
    }
    return (unsigned int)(unsigned char)(status);
}

// sub_1403ab470  name: BGSSceneActionDialogue::InitItem  // src: LE_MAP (?InitItem@BGSSceneActionDialogue@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x2 of BGSSceneActionDialogue)
// Sets a1+0x20 to the record found for a2's form key (type 0x4b) and links a2+0x98 into it.
BGSBaseAlias* BGSSceneActionDialogue::InitItem(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403ab470);
    unsigned formKey = *(unsigned*)&this->topic;  // src: GUESS (high) form key read from this+0x20
    this->BGSSceneAction::InitItem(scene);
    TESFile* ctxFile = TESForm_GetFile(scene, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex(&formKey, ctxFile);
    if (formKey) {
        TESTopic* foundRef = (TESTopic*)TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) record for the key
        if (foundRef && foundRef->formType == 0x4b) {
            this->topic = foundRef;
            foundRef->ownerQuest = scene->parentQuest;
        } else {
            this->topic = nullptr;
        }
        return (BGSBaseAlias*)foundRef;
    }
    return nullptr;
}

// sub_1403ab540  name: BGSSceneActionDialogue::StartAction  // src: LE_MAP (?StartAction@BGSSceneActionDialogue@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x10 of BGSSceneActionDialogue)
// sub_1403ab540: updates effect/target state and random timer on a reference handle
void BGSSceneActionDialogue::StartAction(BGSScene* apParentScene /* name src: FO4_PDB */) {
    SKD_FN(1403ab540);
    if (this->Loops()) {
        float loopTimer = this->currentLoopTimer;  // src: GUESS (medium)
        if (loopTimer > 0.0f) {
            this->currentLoopTimer = loopTimer - appTimer_2;
            return;
        }
    }

    this->runStateFlags |= 1u;
    this->flags &= ~0x4000u;

    TESQuest* quest = (TESQuest*)(*(char**)&apParentScene->parentQuest);  // src: GUESS (medium)
    unsigned aliasHandle1;  // src: GUESS (low)
    unsigned* aliasHandlePtr1 = quest->GetAliasedRef(&aliasHandle1, this->actorID);  // src: GUESS (low)
    RefGuard handleGuard1;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(aliasHandlePtr1, &handleGuard1.p);  // src: GUESS (low)

    TESObjectREFR* refPtr = (TESObjectREFR*)(handleGuard1.p);  // src: GUESS (medium)
    if (refPtr) {
        Actor* actor = (Actor*)((refPtr->formType == 0x3E) ? ((char*)refPtr) : nullptr);  // src: GUESS (medium)
        if (!refPtr->IsDead(true) &&
            (refPtr->formFlags & 0x820) == 0) {
            if (actor) {
                if ((actor->actorState1.lifeState & 0x1E00000) != 0x800000) {
                    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
                    if (!actor->IsDead(true) &&
                        (actor->formFlags & 0x820) == 0 &&
                        actor->currentProcess != nullptr) {
                        if (Actor_IsTalking(actor)) {
                            this->runStateFlags &= ~1u;
                            unsigned char flagsSnapshot = this->runStateFlags;  // src: GUESS (low)
                            if (this->topic != nullptr) {
                                actor->StopCurrentDialogue();
                                flagsSnapshot = this->runStateFlags;
                            }
                            this->runStateFlags = flagsSnapshot | 1u;
                        }
                        if ((unsigned char)(this->flags >> 17) & 1) {
                            sub_1406fe6d0((char*)process, g_pPlayer);
                            actor->dialogueItemTarget = hPlayer;
                        } else {
                            unsigned aliasHandle2;  // src: GUESS (low)
                            unsigned* aliasHandlePtr2 = quest->GetAliasedRef(&aliasHandle2, this->headtrackActorID);  // src: GUESS (low)
                            RefGuard handleGuard2;  // src: GUESS (low)
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(aliasHandlePtr2, &handleGuard2.p);
                            char* refPtr2 = handleGuard2.p;  // src: GUESS (medium)
                            if (refPtr2) {
                                sub_1406fe6d0((char*)process, refPtr2);
                                TESObjectREFR* targetRef = (TESObjectREFR*)((((TESForm*)refPtr2)->formType == 0x3E) ? refPtr2 : nullptr);  // src: GUESS (medium)
                                if (targetRef) {
                                    if ((targetRef->_refCount & 0x3FF) == 0) {
                                        actor->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;
                                    } else {
                                        unsigned targetHandle;  // src: GUESS (low)
                                        BSPointerHandleManager_GetHandle(&targetHandle, targetRef);
                                        actor->dialogueItemTarget = targetHandle;
                                    }
                                }
                            } else {
                                process->ClearScriptHeadTrackTarget(0);
                            }
                        }
                    } else {
                        ((void (*)(char*, char*))(*(const BGSSceneActionDialogue_vtbl**)(this))->EndAction)((char*)this, (char*)apParentScene);
                    }
                    goto update_timer;
                }
            } else {
                TESObjectREFR_Speak(refPtr, this->topic);
            update_timer:
                if (this->Loops()) {
                    float loopMax = this->loopingMax;  // src: GUESS (medium)
                    float loopMin = this->loopingMin;  // src: GUESS (medium)
                    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            MersenneTwister_ctor(g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                    unsigned rnd = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
                    this->currentLoopTimer = ((float)rnd * kFloat_2p328306em10) * (loopMax - loopMin) + loopMin;
                }
                return;
            }
        }
    }

    ((void (*)(char*, char*))(*(const BGSSceneActionDialogue_vtbl**)(this))->EndAction)((char*)this, (char*)apParentScene);
}

// sub_1403ab8b0  name: BGSSceneActionDialogue::EndAction  // src: LE_MAP (?EndAction@BGSSceneActionDialogue@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x11 of BGSSceneActionDialogue)
// sub_1403ab8b0: resolve child via lookups, flag/notify it, clear state bits on a1, release refcounted ref.
char BGSSceneActionDialogue::EndAction(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403ab8b0);
    uint32_t handle;  // sub_1403d8590 stores a dword handle through rdx; src: GUESS (medium)
    char* child = 0;  // src: GUESS (medium)
    char* target = 0;  // src: GUESS (low)
    unsigned* handleRef = scene->parentQuest->GetAliasedRef(&handle, this->actorID);  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRef, &child);  // src: GUESS (low)
    Struct_1403ab8b0_resolved* resolved = (Struct_1403ab8b0_resolved*)child;  // src: GUESS (low)
    if (resolved) {
        if (((TESForm*)resolved)->formType == 0x3E)
            target = (char*)resolved;
        if (!target && (this->runStateFlags & 2) != 0) {
            ExtraSayToTopicInfo* notify = (ExtraSayToTopicInfo*)ExtraDataList_GetExtraDataByType((char*)((Struct_1403ab8b0_resolved_2*)resolved)->extraList);  // src: GUESS (low)
            if (notify) {
                (*(char*)&notify->voicePaused) = 1;
                ((TESObjectREFR*)resolved)->UpdateSoundCallBack();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    if (!this->Loops())
        this->runStateFlags |= 2;
    char state = this->runStateFlags & 0xFE;  // src: GUESS (low)
    this->runStateFlags = state;
    this->flags &= ~0x4000u;
    if (resolved) {
        long refs = _InterlockedDecrement((volatile long*)((Struct_1403ab8b0_resolved_2*)resolved)->refCount);  // src: GUESS (low)
        if ((refs & 0x3FF) == 0)
            return ((char (*)(void*))(*(const NiRefObject_vtbl**)&resolved->handleRefObject)->DeleteThis)(&resolved->handleRefObject);
        return refs;
    }
    return state;  // src: GUESS (low)
}

// sub_1403ab990  name: BGSSceneActionDialogue::UpdateAction  // src: LE_MAP (?UpdateAction@BGSSceneActionDialogue@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x13 of BGSSceneActionDialogue)
// sub_1403ab990: BGSSceneActionDialogue (a1) update step for the scene (a2): resolves the actor handle at a1+8 through
// a2's scene-actor table (sub_1403d8590 -> sub_14017ed00) and drives its dialogue: for an actor (form type 0x3E) that
// is already speaking (a1+0x10 flag 0x4000) it re-evaluates whether to advance (vslot 0x88), otherwise it resolves the
// target handle (sub_1406ff0a0 / DAT_14219e55c -> sub_14017ed00), sets the speaking state (sub_1406a02f0), queues the topic
// (sub_1403ef350 / sub_1406e9d90, flag 0x4000) or advances. Finally vslot 5 (+0x28) decides whether vslot 16 (+0x80) is
// called. Both resolved references are released through their refcount at +0x28 (low 10 bits) / vslot 1 of the +0x20 base.
// Returns the last vcall's result as retail does.
char BGSSceneActionDialogue::UpdateAction(BGSScene* apParentScene /* name src: FO4_PDB */) {
    SKD_FN(1403ab990);
    unsigned handleBuf[2];  // src: GUESS (low)
    unsigned* sceneHandle = ((TESQuest*)*(char**)&apParentScene->parentQuest)->GetAliasedRef(handleBuf, this->actorID);  // src: GUESS (low)
    Struct_1403ab990_sceneActorRef* sceneActorRef = 0;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(sceneHandle, (char**)&sceneActorRef);  // src: GUESS (low)
    if (!sceneActorRef)
        return result;

    Actor* actor = (Actor*)((unsigned char)((TESObjectREFR*)sceneActorRef)->formType == 0x3E ? (char*)sceneActorRef : 0);  // src: GUESS (high)
    Actor* targetRef = 0;  // src: GUESS (medium)
    if (!actor) {
        ((void (*)(void*))(*(const TESObjectREFR_vtbl**)sceneActorRef)->UpdateSoundCallBack)(sceneActorRef);  // class: GUESS (confidence: medium) (read, not recorded)
    } else if ((this->flags >> 14) & 1) {
        if (actor->IsDead(true) || ((actor->formFlags >> 11) & 1) ||
            (!Actor_IsTalking(actor) && (!actor->currentProcess || !AIProcess_GetGreetingFlag((char*)actor->currentProcess))))
            ((char (*)(void*, void*))(*(const BGSSceneAction_vtbl**)this)->EndAction)(this, apParentScene);
    } else {
        char advance = 1;  // src: GUESS (low)
        AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
        unsigned targetHandle;  // src: GUESS (medium)
        if (process) {
            char handleKey[8];  // src: GUESS (low)
            targetHandle = *AIProcess_GetCurrentHeadTrackTarget(process, handleKey, 4);
        } else {
            targetHandle = BSUntypedPointerHandle_16_10_hNull;
        }
        targetRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, (char**)&targetRef);
        if (targetRef && (*(unsigned char*)&actor->visibilityFlags & 7) == 7 && actor->CanHeadTrack(targetRef, 0) &&
            this->FacesTarget())
            advance = Actor_CalculateIsFacingActor(actor, (char*)targetRef);
        unsigned char stateFlag = this->FacesTarget();  // src: GUESS (low)
        sub_1406a02f0(actor, stateFlag);
        if (!this->topic) {
            ((char (*)(void*, void*))(*(const BGSSceneAction_vtbl**)this)->EndAction)(this, apParentScene);
        } else if (advance) {
            AIProcess* actorProcess = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
            if (Actor_IsTalking(actor)) {
                this->runStateFlags &= 0xFE;
                actor->StopCurrentDialogue();
                this->runStateFlags |= 1;
            } else if (!ModelLoader_IsReferenceQueued(ModelLoader_pInstance, (char*)actor)) {
                TESTopicInfo* topicResult = (TESTopicInfo*)TESTopic_GetMatchingInfo_ef350((long long)this->topic, actor, targetRef);  // src: GUESS (low)
                if (!topicResult || !actorProcess ||
                    !(char)actorProcess->ProcessGreet(actor, (TESTopic*)*(long long*)&this->topic, topicResult, 0, 0, 0, 0))
                    ((char (*)(void*, void*))(*(const BGSSceneAction_vtbl**)this)->EndAction)(this, apParentScene);
                else
                    this->flags |= 0x4000;
            }
        }
        if (targetRef) {
            if ((_InterlockedDecrement((volatile long*)&targetRef->_refCount) & 0x3FF) == 0)
                (&static_cast<BSHandleRefObject&>(*targetRef))->DeleteThis();
        }
    }

    result = this->Loops();
    if (result) {
        if (!actor || !(result = Actor_IsTalking(actor)))
            result = ((char (*)(void*, void*))(*(const BGSSceneActionDialogue_vtbl**)this)->StartAction)(this, apParentScene);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if ((_InterlockedDecrement((volatile long*)((Struct_1403ab990_sceneActorRef_2*)sceneActorRef)->refCount) & 0x3FF) == 0)
        return ((char (*)(void*))(*(const NiRefObject_vtbl**)&sceneActorRef->handleRefObject)->DeleteThis)(&sceneActorRef->handleRefObject);
    return result;
}

// sub_1403abc50  name: BGSSceneActionDialogue::LoadBuffer  // src: COMMONLIB (vtable slot 0x9: void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf) override)
// sub_1403abc50: copy 4 bytes from self->currentLoopTimer into buf via sub_140637e70, then tail-call sub_1403aafa0((BGSSceneAction*)self, sceneOwner, buf)
unsigned int BGSSceneActionDialogue::LoadBuffer(BGSScene* sceneOwner /* src: GUESS (medium) */, BGSLoadGameBuffer* buf) {
    SKD_FN(1403abc50);
    buf->LoadDataEndian(&this->currentLoopTimer, 4);
    return (unsigned int)(unsigned char)(this->BGSSceneAction::LoadBuffer(sceneOwner, buf));
}

// sub_1403abca0  name: BGSSceneActionDialogue::SaveGame  // src: LE_MAP (?SaveGame@BGSSceneActionDialogue@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0xa of BGSSceneActionDialogue)
// sub_1403abca0: copies 4 bytes from this+0x34 into a2 via sub_140639f00, then tail-calls sub_1403ab010((BGSSceneAction*)this, a2)
void BGSSceneActionDialogue::SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    SKD_FN(1403abca0);
    typedef void (*Fn4)(char*, const void*, unsigned, unsigned);
    // copy the 4-byte currentLoopTimer field into the caller's buffer (BGSSaveGameBuffer::SaveDataEndian), then forward to the base implementation
    ((Fn4)BGSSaveGameBuffer_SaveDataEndian)((char*)dst, &this->currentLoopTimer, 4u, 0u);
    // BGSSceneAction::Unk_0A
    return (void)(BGSSceneAction_SaveGame(this, dst));
}

// sub_1403abd10  name: BGSSceneActionDialogue::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSSceneActionDialogue@@UAEXPAVBGSScene@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0xc of BGSSceneActionDialogue)
// sub_1403abd10: flag-gated lookup via sub_1403d8590/sub_14017ed00, then guarded release of the held refcounted object at +0x20.
char BGSSceneActionDialogue::InitLoadGame(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403abd10);
    unsigned char flags = this->runStateFlags;  // src: GUESS (medium) flag byte gating the lookup
    char r = flags;  // src: GUESS (medium) return value, echoes flag byte
    if ((flags & 1) && !(flags & 2)) {
        char buf[8];  // src: GUESS (low) out-buffer for the lookup handle
        unsigned* lookupHandle = scene->parentQuest->GetAliasedRef((unsigned*)buf, this->actorID);  // src: GUESS (low) lookup result handle
        Struct_1403abd10_heldRef* heldRef = 0;  // src: GUESS (medium) refcounted object returned by sub_14017ed00
        r = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(lookupHandle, (char**)&heldRef);
        if (heldRef) {
            Actor_DialogueConversationCallBack((void*)(unsigned long long)heldRef->formID, 1);
            HeldRef g(((char*)heldRef));  // src: GUESS (medium) guard releasing heldRef on scope exit
        }
    }
    return r;
}

// sub_1403ab280  name: BGSSceneActionDialogue::GetEmotionType  // src: COMMONLIB (vtable slot 0xe)
unsigned int BGSSceneActionDialogue::GetEmotionType_1403ab280() {
    SKD_FN(1403ab280);
    return this->emotionType;
}

// sub_1403ab290  name: BGSSceneActionDialogue::GetEmotionValue  // src: COMMONLIB (vtable slot 0xf)
unsigned int BGSSceneActionDialogue::GetEmotionValue() {
    SKD_FN(1403ab290);
    return this->emotionValue;
}

// sub_1403ab2a0  name: BGSSceneActionDialogue::QFaceHeadTrackTarget  // src: LE_MAP (?QFaceHeadTrackTarget@BGSSceneActionDialogue@@UBE_NXZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BGSSceneAction::FacesTarget)
bool BGSSceneActionDialogue::QFaceHeadTrackTarget() {
    SKD_FN(1403ab2a0);
    BGSSceneAction* self = (BGSSceneAction*)this;
    return ((self->flags >> 15) & 1) != 0;
}

// sub_1403ab500  name: BGSSceneActionDialogue::OnDelete  // src: LE_MAP (?OnDelete@BGSSceneActionDialogue@@UAEXXZ, matched by vtable slot 0x3 of BGSSceneActionDialogue)
// Forwards virtual call +0x118(true) to the member pointer at +0x20 if present.
void BGSSceneActionDialogue::OnDelete() {
    SKD_FN(1403ab500);
    TESTopic* p = this->topic;
    if (p) {
        p->SetDelete(true);
    }
}

// sub_1403ab530  name: BGSSceneActionDialogue::QIsLooping  // src: LE_MAP (?QIsLooping@BGSSceneActionDialogue@@UBE_NXZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BGSSceneAction::Loops)
bool BGSSceneActionDialogue::QIsLooping() {
    SKD_FN(1403ab530);
    BGSSceneAction* self = (BGSSceneAction*)this;
    return (self->flags & 0x10000) != 0;
}
