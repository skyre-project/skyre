// BGSOpenCloseForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSOpenCloseForm.h
#include "types/NiAVObject.h"
#include "types/NiControllerManager.h"
#include "types/NiObject.h"
#include "types/BGSOpenCloseForm.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/NiControllerSequence.h"
#include "types/TESBoundObject.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401da110_rttiPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401da110_rttiPtr {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401da110_rttiPtr) == 0x10, "Struct_1401da110_rttiPtr layout");
}

namespace {
// Struct_1401d9eb0_linkState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d9eb0_linkState {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1401d9eb0_linkState) == 0x20, "Struct_1401d9eb0_linkState layout");
}

extern "C" __declspec(thread) void* tls_backgroundLoadingRef;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueSetOpenState(void* g, void* self, char a, char b);  // 140668b90
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int a);  // 1402e7ac0
extern "C" void TESObjectREFR_SetAction(TESObjectREFR* self, int a);  // 1402e7a40
struct NiControllerManager;
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void PlayOpenCloseAnimHelper(TESObjectREFR* self, void* p, long long a, long long b, char c);  // 1401da760
extern "C" void ExtraDataList_SetOpenCloseActivateRef(void* p, void* q);  // 140169170
extern "C" long long TESObjectREFR_GetTeleport(void* self);  // 140301090
extern "C" void NavMeshObstacleManager_OnDoorOpen(void* g, TESObjectREFR* self);  // 1404c9920
extern "C" void NavMeshObstacleManager_OnDoorClose(void* g, TESObjectREFR* self);  // 1404c9af0
extern "C" void* DAT_143242650;
extern "C" char DAT_14331dd58[];
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1420b3258;
extern "C" void* DAT_1421a05a8;
namespace {
struct Node {
    void* data;
    Node* next;
};
}
extern "C" unsigned char TESObjectREFR_GetAction(char* a, int b);  // 1402e7a20
extern "C" char DAT_141815150[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401d9eb0  name: BGSOpenCloseForm::SetOpenState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401d9eb0 -- open/close a door-like ref: validate type, defer to main thread if needed, drive linked pair, set result
bool BGSOpenCloseForm::SetOpenState(char openFlag /* src: GUESS (medium) */, char notifyFlag /* src: GUESS (low) */) {
    SKD_FN(1401d9eb0);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    bool handled = false;  // src: GUESS (medium)
    if (self == 0) return false;
    if ((long long)self->data.objectReference == 0) return false;
    switch (self->data.objectReference->formType) {
    case 0x18:
    case 0x1C:
    case 0x1D:
        break;
    default:
        return false;
    }
    char useTaskQueue = TaskQueueInterface_ShouldUseTaskQueue();  // src: COMMONLIB (ShouldUseTaskQueue name); sub_1406e49e0 -- defer to main thread
    if (useTaskQueue != 0 && self != tls_backgroundLoadingRef) {
        TaskQueueInterface_QueueSetOpenState(TaskQueueInterface_pInstance, self, openFlag, notifyFlag);
        return true;
    }
    if (openFlag == 0)
        TESObjectREFR_ClearAction(self, 4);
    else
        TESObjectREFR_SetAction(self, 4);
    NiAVObject* linkState = self->Get3D2();  // src: GUESS (low) [retyped vcall TESObjectREFR: GUESS (confidence: medium), read off the code]
    NiControllerManager* linkList;  // src: GUESS (low)
    if (linkState != 0 && (linkList = (NiControllerManager*)linkState->controllers) != 0) {
        bool inList = false;  // src: GUESS (medium)
        for (Node* iter = ((Node * (*)(void*))(*(const NiObject_vtbl**)linkList)->GetRTTI)(linkList); iter != 0; iter = iter->next) {  // src: GUESS (low)
            if ((char*)iter == NiControllerManager_ms_RTTI) {
                inList = true;
                break;
            }
        }
        NiControllerManager* pair = 0;  // src: GUESS (medium)
        if (inList) pair = linkList;
        if (pair != 0) {
            long long valA = (long long)pair->GetSequenceByName(&FixedStrings_GetSingleton()->open);  // src: GUESS (low)
            long long valB = (long long)pair->GetSequenceByName(&FixedStrings_GetSingleton()->close);  // src: GUESS (low)
            if (valA != 0 && valB != 0) {
                long long dirA = valA;  // src: GUESS (low)
                if (openFlag != 0) {
                    dirA = valB;
                    valB = valA;
                }
                PlayOpenCloseAnimHelper(self, pair, valB, dirA, notifyFlag);
                handled = true;
            }
            goto L_done;
        }
    }
    {
        const char* label = "Open";  // src: GUESS (medium)
        if (openFlag == 0) label = "Close";
        self->SetLastFinishedSequence((Opaque_140162670_sequence*)label);
    }
L_done:
    if (notifyFlag != 0) {
        unsigned stamp = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        ExtraDataList_SetOpenCloseActivateRef((long long*)self + 0xE, &stamp);
        if (bCutDoors_Pathfinding != 0 && self->data.objectReference->formType == 0x1D &&
            self->Get3D2() != nullptr && TESObjectREFR_GetTeleport(self) == 0) {
            if (openFlag != 0) {
                NavMeshObstacleManager_OnDoorOpen(NavMeshObstacleManager_pInstance, self);
                return handled;  // src: GUESS (low)
            }
            NavMeshObstacleManager_OnDoorClose(NavMeshObstacleManager_pInstance, self);
        }
    }
    return handled;  // src: GUESS (low)
}

// sub_1401da110  name: BGSOpenCloseForm::GetOpenState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401da110: classify a1's child-object type (switch on byte +0x1a), returns 0-4
unsigned int BGSOpenCloseForm::GetOpenState() {
    SKD_FN(1401da110);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    NiObject* controllerManager = 0;  // src: GUESS (medium)
    unsigned int openState = 0;  // src: GUESS (medium)
    if (self) {
        TESBoundObject* boundObj = self->data.objectReference;  // src: GUESS (medium)
        if (boundObj) {
            switch (boundObj->formType) {
            case FormType::kActivator:
            case FormType::kContainer:
            case FormType::kDoor:
                openState = 3;
                if (TESObjectREFR_GetAction((char*)self, 4))
                    openState = 1;
                {
                    NiAVObject* root3D = self->Get3D2();  // src: GUESS (low)
                    if (root3D) {
                        NiObject* candidate = root3D->controllers;  // src: GUESS (low)
                        if (candidate) {
                            Struct_1401da110_rttiPtr* rttiPtr = (Struct_1401da110_rttiPtr*)candidate->GetRTTI();  // src: GUESS (medium)
                            bool isManager;  // src: GUESS (medium)
                            if (rttiPtr) {
                                while ((char*)rttiPtr != NiControllerManager_ms_RTTI) {
                                    rttiPtr = (Struct_1401da110_rttiPtr*)rttiPtr->next;
                                    if (!rttiPtr)
                                        goto L11;
                                }
                                isManager = true;
                            } else {
                            L11:
                                isManager = false;
                            }
                            if (isManager)
                                controllerManager = candidate;
                            if (controllerManager) {
                                FixedStrings* singletonA = FixedStrings_GetSingleton();  // src: GUESS (medium)
                                NiControllerSequence* openSeq = ((NiControllerManager*)controllerManager)->GetSequenceByName(&singletonA->open);  // src: GUESS (low)
                                FixedStrings* singletonB = FixedStrings_GetSingleton();  // src: GUESS (medium)
                                NiControllerSequence* closeSeq = ((NiControllerManager*)controllerManager)->GetSequenceByName(&singletonB->close);  // src: GUESS (low)
                                if (openSeq) {
                                    if (closeSeq) {
                                        if (openSeq->state == 1) {
                                            openState = 2;
                                        } else if (closeSeq->state == 1) {
                                            openState = 4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                break;
            default:
                return openState;  // src: GUESS (low)
            }
        }
    }
    return openState;  // src: GUESS (low)
}

// sub_14027acd0  name: BGSOpenCloseForm::~BGSOpenCloseForm  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// BGSOpenCloseForm scalar deleting destructor: set vtable, optionally free (size 8), return this.
BGSOpenCloseForm* BGSOpenCloseForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027acd0);
    *(void**)this = BGSOpenCloseForm_vftable;  // base vtable
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
