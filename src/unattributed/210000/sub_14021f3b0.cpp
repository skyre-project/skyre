// name: BipedAnim::AttachEquipmentNode  // src: GUESS (confidence: medium) (finds the parent node by Prn extra data or biped slot and attaches the equipment; BipedAnim's load functions call it)
// Reconstruct sub_14021f3b0 (attach/setup weapon or equipment 3D node on actor biped) (src: GUESS (low))
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectLIGH.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiExtraData.h"
#include "types/NiUpdateData.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/bhkWorld.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/PlayerCharacter.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_41: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_41 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14021f3b0_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021f3b0_tbl {
    unsigned char _pad_0[0x20];
    void* model;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_14021f3b0_extraData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_extraData {
    unsigned char _pad_0[0x18];
    unsigned char nodeName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021f3b0_extraData) == 0x20, "Struct_14021f3b0_extraData layout");
}

namespace {
// Struct_14021f3b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_s {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14021f3b0_s) == 0x10, "Struct_14021f3b0_s layout");
}

namespace {
// Struct_14021f3b0_typedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_typedObj {
    unsigned char _pad_0[0x18];
    unsigned char nodeName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021f3b0_typedObj) == 0x20, "Struct_14021f3b0_typedObj layout");
}

namespace {
// Struct_14021f3b0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021f3b0_unk00_el {
    unsigned char _pad_0[0x10];
    char* equippedForm;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
};
static_assert(sizeof(Struct_14021f3b0_unk00_el) == 0x78, "Struct_14021f3b0_unk00_el layout");
}

namespace {
// Struct_14021f3b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021f3b0_unk00 {
    unsigned char _pad_0[0xF10];
    char* lightForm;  // F10  src: GUESS (medium)
    unsigned char _pad_F18[0x1858];
    int ownerHandle;  // 2770  src: GUESS (medium)
    unsigned char _pad_2774[0x4];
};
static_assert(sizeof(Struct_14021f3b0_unk00) == 0x2778, "Struct_14021f3b0_unk00 layout");
}

namespace {
// Struct_14021f3b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021f3b0_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14021f3b0_p) == 0x1B, "Struct_14021f3b0_p layout");
}

namespace {
// Struct_14021f3b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_rtti {
    unsigned char _pad_0[0x8];
    Struct_14021f3b0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021f3b0_rtti) == 0x10, "Struct_14021f3b0_rtti layout");
}

namespace {
// Struct_14021f3b0_slotMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_slotMgr {
    void* biped;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14021f3b0_slotMgr) == 0x8, "Struct_14021f3b0_slotMgr layout");
}

namespace {
// Struct_14021f3b0_equipRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f3b0_equipRef {
    unsigned char _pad_0[0xCC];
    unsigned int stateFlags;  // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_14021f3b0_equipRef) == 0xD0, "Struct_14021f3b0_equipRef layout");
}

namespace {
// Struct_14021f3b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021f3b0_entry {
    void* item;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_14021f3b0_s* model;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14021f3b0_entry) == 0x18, "Struct_14021f3b0_entry layout");
}

namespace {
struct Obj {};
struct RefObj {};
typedef long long i64;
}

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool sub_14021f1d0(void* self, int flags);
extern "C" void NiNode_CompactChildren(char* self) noexcept;  // 14021fc10
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, char* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" void TaskQueueInterface_QueueHavokMotionChange(void* a, char* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** self);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" bool bhkWorld_KillHavok(void* p1, unsigned char p2, char p3);  // 14104cdf0
extern "C" void sub_14106b7c0(NiAVObject* self, unsigned char b);
extern "C" BSFadeNode* BSFadeNode_FindParentFadeNode(long long* p);  // 1414e70b0
struct ShadowSceneNode;
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14331d770[];
extern "C" unsigned char DAT_1421a3788;
extern "C" float DAT_141b5be28;
extern "C" int DAT_143275610;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_141802f88[];
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_143242650;

namespace {

struct HandlePtr {
    char* p;
    __forceinline HandlePtr() : p(nullptr) {}
    __forceinline ~HandlePtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* v) : p(v) {
        if (v) _InterlockedIncrement((volatile long*)&((Struct_p_a0_41*)v)->unk08[0]);
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct FixedStr {
    char* s;
    __forceinline FixedStr(const char* str) {
        BSFixedString_ctor_b0f90(&s, str);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&s);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14021f3b0(NiNode* self /* src: GUESS (low) */, BSFadeNode* nodeIn /* src: GUESS (low) */, BSFadeNode* altNode /* src: GUESS (low) */, Struct_14021f3b0_slotMgr* slotTable /* src: GUESS (low) */, int equipSlot /* src: GUESS (low) */) {
    NiAVObject* node = (NiAVObject*)nodeIn;  // src: GUESS (medium) the 3D node being set up
    char* ownerCopy = (char*)self;  // src: GUESS (low)
    int equipKind = 0;  // src: GUESS (low)
    NiNode* slotNode = nullptr;  // src: GUESS (low)
    bool attachedByType = false;  // src: GUESS (low)

    Struct_14021f3b0_slotMgr* slotMgr = (Struct_14021f3b0_slotMgr*)((void***)g_pPlayer->GetBiped1(true));  // src: GUESS (low)
    char* prevHandle = (char*)slotTable->biped;  // src: GUESS (low)
    void* defaultHandle = slotMgr->biped;  // src: GUESS (low)
    intptr_t slotIdx = equipSlot;  // src: GUESS (low)

    char* extraObj = nullptr;  // src: GUESS (low)
    if ((((char*)altNode) && (extraObj = (char*)altNode->GetExtraData((long long*)(char*)(char*)&FixedStrings_GetSingleton()->prn)) != nullptr) ||  // src: GUESS (low)
        (extraObj = (char*)node->GetExtraData((long long*)(char*)(char*)&FixedStrings_GetSingleton()->prn)) != nullptr)  // src: GUESS (low)
    {
        Struct_14021f3b0_rtti* rtti = (Struct_14021f3b0_rtti*)((NiObject*)extraObj)->GetRTTI();  // src: GUESS (low)
        bool isType = false;
        while (rtti) {
            if ((char*)rtti == NiStringExtraData_ms_RTTI) {
                isType = true;
                break;
            }
            rtti = rtti->next;
        }
        Struct_14021f3b0_typedObj* typedObj = (Struct_14021f3b0_typedObj*)(isType ? extraObj : nullptr);  // src: GUESS (low)
        if (typedObj) {
            Struct_14021f3b0_equipRef* equipRef = nullptr;  // src: GUESS (low)
            if ((char*)slotTable->biped) {
                equipSlot = ((Struct_14021f3b0_unk00*)slotTable->biped)->ownerHandle;
                HandlePtr handleA;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&equipSlot, &handleA.p);  // src: GUESS (low)
                if (handleA.p && ((Struct_14021f3b0_p*)handleA.p)->formType == 0x3E) {
                    equipRef = (Struct_14021f3b0_equipRef*)handleA.p;
                }
            }
            if ((int)slotIdx == 0x20) {
                char* lightForm = ((Struct_14021f3b0_unk00*)slotTable->biped)->lightForm;
                if (lightForm && ((TESObjectLIGH*)lightForm)->formType == 0x1F) {
                    void* key = (char*)(char*)&FixedStrings_GetSingleton()->weapon;
                    ownerCopy = (char*)self;
                    slotNode = BSUtilities_GetObjectByName((Obj*)self, key, true);
                    goto LABEL_49;
                }
            }
            if (equipRef) {
                if ((int)slotIdx != -1 && (unsigned int)slotIdx == TESObjectREFR_GetRaceShieldBipedObject((char*)equipRef /* src: GUESS (low) */)) {
                    char* entryObj = ((Struct_14021f3b0_unk00_el*)slotTable->biped)[slotIdx].equippedForm;  // src: GUESS (low)
                    if (entryObj && ((TESObjectWEAP*)entryObj)->formType == 0x29) {
                        void* key = (char*)(char*)&FixedStrings_GetSingleton()->shield;
                        ownerCopy = (char*)self;
                        slotNode = BSUtilities_GetObjectByName((Obj*)self, key, true);
                        if ((equipRef->stateFlags & 0xE0u) < 0x60u)
                            node->flags |= 1u;
                        else
                            node->flags &= ~1u;
                        attachedByType = true;
                        goto LABEL_49;
                    }
                }
                if ((int)slotIdx == 0x27) {
                    void* key = (char*)(char*)&FixedStrings_GetSingleton()->weapon;
                    ownerCopy = (char*)self;
                    slotNode = BSUtilities_GetObjectByName((Obj*)self, key, true);
                    if ((equipRef->stateFlags & 0xE0u) < 0x60u)
                        node->flags |= 1u;
                    else
                        node->flags &= ~1u;
                    goto LABEL_49;
                }
            }
            ownerCopy = (char*)self;
            slotNode = BSUtilities_GetObjectByName((Obj*)self, (char*)&typedObj->nodeName, true);  // src: GUESS (low)
        }
    } else {
        if ((int)slotIdx != -1) {
            char* tbl = (char*)slotTable->biped;
            if (tbl) {
                intptr_t off = slotIdx * 0x78;
                if (((Struct_14021f3b0_tbl*)((char*)tbl + off))->model != nullptr) {
                    Struct_14021f3b0_entry* entry = (Struct_14021f3b0_entry*)(tbl + off + 0x10);
                    if (entry) {
                        Struct_14021f3b0_s* s = entry->model;
                        if (s && (unsigned int)BSFixedString_length((char* const*)&s->modelPath)) {
                            char* obj = (char*)entry->item;
                            if (obj && g_BGSBipedModelList_ResolveListFormRef_flag == 0) {
                                g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                                ((TESForm*)obj)->GetFormEditorID();  // class: GUESS (confidence: medium) (read, not recorded)
                                g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                            }
                        }
                    }
                }
            }
        }
    }

LABEL_49:
    ownerCopy = (char*)self;
    float scaleVal = kFloat_1_copy10;  // src: GUESS (low)
    if (slotNode) {
        scaleVal = slotNode->local.scale;
        BSFadeNode* ctxHandle = BSFadeNode_FindParentFadeNode((long long*)ownerCopy);
        BSShaderProperty_SetFadeNodeRecurse((char*)node, ctxHandle);
        slotNode->AttachChild(node, true);
        if (prevHandle == defaultHandle) {
            bhkWorld_KillHavok((char*)node, 1, 1);
        }
        float updateTime[2];
        updateTime[0] = (float)(unsigned int)appTimer;
        updateTime[1] = 0.0f;
        node->UpdateDownwardPass((NiUpdateData*)updateTime, 0);
        {
            NiPtr nodeRef((char*)node);  // src: GUESS (low)
            g_pMainShadowSceneNode->ProcessQueuedRemovals((RefObj*)node);
            g_pMainShadowSceneNode->AddObject(node);
        }
        NiAVObject* attachNode = (NiAVObject*)BSUtilities_GetObjectByName((Obj*)node, (char*)(char*)&FixedStrings_GetSingleton()->scb, true);  // src: GUESS (low)
        {
            NiPtr attachRef((char*)attachNode);  // src: GUESS (low)
            if (attachNode) {
                if (prevHandle == defaultHandle || attachedByType) {
                    NiNode* parentObj = *(NiNode**)&attachNode->parent;  // src: GUESS (low)
                    parentObj->DetachChild2((NiAVObject*)attachNode);
                } else {
                    slotNode->AttachChild(attachNode, true);
                    sub_14106b7c0((NiAVObject*)slotNode, 1);
                }
                NiNode_CompactChildren((char*)node);
            }
        }
    }

    NiAVObject* extraNode = (NiAVObject*)BSUtilities_GetObjectByName((Obj*)node, (char*)(char*)&FixedStrings_GetSingleton()->backpack, true);  // src: GUESS (low)
    if (extraNode) {
        NiAVObject* ownerRoot = g_pPlayer->Get3D1(true);  // src: GUESS (low)
        if (ownerCopy == (char*)ownerRoot) {
            extraNode->flags |= 1u;
        } else {
            extraNode->local.scale = fabsf(scaleVal);
            Struct_14021f3b0_extraData* extraData;  // src: GUESS (low)
            {
                FixedStr fs(str_UPB);
                extraData = (Struct_14021f3b0_extraData*)extraNode->GetExtraData((long long*)&fs.s);  // src: GUESS (low)
            }
            if (extraData) {
                NiNode* parentNode = BSUtilities_GetObjectByName((Obj*)ownerCopy, (char*)&extraData->nodeName, true);  // src: GUESS (low)
                if (parentNode) {
                    parentNode->AttachChild((NiAVObject*)extraNode, true);
                }
            }
        }
    }

    if ((int)slotIdx == 0x29) {
        bhkWorld_KillHavok((char*)node, 1, 1);
    }

    if (prevHandle != defaultHandle) {
        bool isEquip = false;  // src: GUESS (low)
        unsigned int handleId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        HandlePtr handleB;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &handleB.p);  // src: GUESS (low)
        TESObjectREFR* wornRef;  // src: GUESS (low)
        if ((char*)slotTable->biped) {
            unsigned int handleId2 = *(unsigned int*)&((Struct_14021f3b0_unk00*)slotTable->biped)->ownerHandle;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId2, &handleB.p);  // src: GUESS (low)
            wornRef = (TESObjectREFR*)handleB.p;
            if (wornRef) {
                unsigned int equipIdx = TESObjectREFR_GetRaceShieldBipedObject((char*)wornRef);  // src: GUESS (low)
                if ((int)slotIdx != -1 && (unsigned int)slotIdx == equipIdx) {
                    isEquip = true;
                } else {
                    isEquip = false;
                }
            } else {
                isEquip = false;
            }
        } else {
            wornRef = (TESObjectREFR*)handleB.p;
        }

        unsigned int slotOffset = (unsigned int)slotIdx - 0x20;  // src: GUESS (low)
        int biped;  // src: GUESS (low)
        if (isEquip) {
            biped = 0x12;
        } else {
            biped = (slotOffset <= 8) ? 0x14 : 0;
        }
        sub_14021f1d0((char*)node, biped);  // src: GUESS (low)
        TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface_pInstance, (char*)node, 4, 1);

        if (wornRef && (void*)wornRef->parentCell != nullptr) {
            bhkWorld* worldObj = wornRef->parentCell->GetbhkWorld();  // src: GUESS (low)
            if (worldObj) {
                Actor* actorRef = (Actor*)((wornRef->formType == 0x3E) ? (char*)wornRef : nullptr);  // src: GUESS (low)
                HandlePtr handleC;  // src: GUESS (low)
                if (actorRef) {
                    unsigned int res1, res2;
                    unsigned int* filterInfo;  // src: GUESS (low)
                    if (actorRef->GetMount(&handleC.p)) {
                        filterInfo = ((Actor*)handleC.p)->GetCollisionFilter(&res1);  // src: GUESS (low)
                    } else {
                        filterInfo = actorRef->GetCollisionFilter(&res2);  // src: GUESS (low)
                    }
                    equipKind = *((unsigned short*)filterInfo + 1);
                }
                TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, (char*)node, worldObj, equipKind);  // src: GUESS (low)
            }
        }
    }
}
