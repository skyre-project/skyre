// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/LOADED_REF_DATA.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectLIGH.h"
#include "types/TESObjectREFR.h"
#include "ref_ptr_recursive_lock_release.h"
#include "types/NiAVObject.h"
#include "types/InventoryEntryData.h"
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/AIProcess.h"
#include "types/BSMultiBoundRoom.h"
#include "global_names.h"  // global names
namespace {
// Struct_1402ef9e0_actorLink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ef9e0_actorLink {
    void* unk00;  // 00
    unsigned char _pad_8[0xB8];
    unsigned char actorState[0x38];          // C0  src: GUESS (medium)
    void* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1402ef9e0_actorLink) == 0x100, "Struct_1402ef9e0_actorLink layout");
}
extern "C" char* DAT_1431df300;
extern "C" __declspec(thread) char* tls_backgroundLoading3D;
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
extern "C" void SetGlobal_e9770(bool);  // 1405e9770
extern "C" bool ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" void BipedAnim_AttachBipedTorch(void*, TESObjectLIGH*, unsigned char);  // 14021b110
extern "C" void AIProcess_StartTorchSound(void*, void*);  // 1406f6cd0
extern "C" void Actor_InitLightingPropertyPtr(void*, void*);  // 140672750
namespace {
struct Scope9770 {
    __forceinline Scope9770() { SetGlobal_e9770(true); }
    __forceinline ~Scope9770() { SetGlobal_e9770(false); }
};
}
extern "C" void BipedAnim_RemoveBipedTorch(void*, unsigned char);  // 14021b5a0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void AIProcess_PlayTorchUnequip(void*, void*, long long);  // 140702720
extern "C" char DAT_1431df240[];
extern "C" char DAT_1431df250[];
extern "C" void ExtraDataList_SetMultiBoundRef(char* list, TESObjectREFR* val);  // 14016a640
struct TESObjectREFR;
namespace {
// Struct_140301be0_currNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140301be0_currNode {
    int chainId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140301be0_currNode) == 0x10, "Struct_140301be0_currNode layout");
}
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" bool ExtraDataList_GetRoomIsMaster(void*);  // 14016ba20
extern "C" BSMultiBoundRoom* ExtraDataList_GetRoom(void*);  // 14016ad60
extern "C" void* MultiBoundMarkerData_CreateRoomForRef(int*);  // 140190fa0
extern "C" void ExtraDataList_SetRoom(void*, void*);  // 14016ad90
extern "C" char* ExtraDataList_GetRoomLinkedRefData(void*);  // 14016bf70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" void ExtraDataList_AddRoomLinkedRoomRef(void*, int*);  // 14016b520

// sub_1402ef9e0  name: TESObjectREFR::AttachTorch  // src: LE_MAP (?AttachTorch@TESObjectREFR@@QAEXPAVTESObjectLIGH@@_N@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402ef9e0 -- (actor, arg, flag): apply sub_14021b110 to the actor's current 3D/animation
// holder under the 0x1405e9770 scope.  The root comes from the thread-local override
// (TLS +0x5f8 ref -> +0x5f0 root) or the ref's loaded data (+0x68 -> +0x68).  Skips actors
// whose state check (sub_1406e1530(+0xc0, 0x400)) fires; for the player it refreshes the holder
// through vfunc 0x3f0 (re-reading after the first update), others use vfunc 0x3f8.  For type
// 0x3e it then re-links the actor to the root (sub_1406f6cd0 / sub_140672750 / vfunc 0x700).
void TESObjectREFR::AttachTorch(TESObjectLIGH* arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402ef9e0);
    char* root;  // src: GUESS (medium)
    if (((char*)this) == tls_backgroundLoadingRef) {
        root = tls_backgroundLoading3D;
    } else {
        char* t = ((char*)this->loadedData);
        if (!t) return;
        root = *(char**)((char*)t + 0x68);
    }
    if (!root) return;
    RcPtr h;  // src: GUESS (medium)
    Scope9770 sc;
    // actorLink is this when the form type is 0x3e (re-link case)
    Struct_1402ef9e0_actorLink* actorLink = 0;  // src: GUESS (medium)
    if (this->formType == 0x3e) actorLink = (Struct_1402ef9e0_actorLink*)this;
    if (!(actorLink && ActorState_DoGetMoveModeBits(&actorLink->actorState, 0x400))) {
        if (((char*)this) == TESObjectREFR_pPlayerRefr) {
            // player: refresh holder via vfunc 0x3f0 before and after the first update
            volatile long** holder = (volatile long**)this->GetBiped1(true);  // src: GUESS (medium)
            if (*holder) {
                h.p = *holder;
                _InterlockedIncrement(h.p);
                BipedAnim_AttachBipedTorch((void*)h.p, arg, flag);
            }
            volatile long** holderAfter = (volatile long**)this->GetBiped1(false);  // src: GUESS (medium)
            if (*holderAfter != h.p) h.set(*holderAfter);
        } else {
            volatile long** holder = (volatile long**)this->GetBiped2();  // src: GUESS (medium)
            if (*holder) {
                h.p = *holder;
                _InterlockedIncrement(h.p);
            }
        }
        if (h.p) BipedAnim_AttachBipedTorch((void*)h.p, arg, flag);
        if (actorLink) {
            AIProcess_StartTorchSound(actorLink->currentProcess, actorLink);
            BSFadeNode* refRoot = 0;  // src: GUESS (medium)
            if (((char*)this) == tls_backgroundLoadingRef) {
                refRoot = (BSFadeNode*)tls_backgroundLoading3D;
            } else {
                char* t = ((char*)this->loadedData);
                if (t) refRoot = (BSFadeNode*)(*(char**)((char*)t + 0x68));
            }
            Actor_InitLightingPropertyPtr(actorLink, refRoot);
            ((void (*)(void*))(((void**)actorLink->unk00))[0x700 / 8])(actorLink);
        }
    }
}

// sub_1402efc00  name: TESObjectREFR::RemoveTorch  // src: LE_MAP (?RemoveTorch@TESObjectREFR@@QAEX_N@Z, grow rv6 G1)
// sub_1402efc00 -- (actor, flag): sibling of sub_1402ef9e0 that drives sub_14021b5a0 and the
// actor's process object (+0xf8) instead.  Under the 0x1405e9770 scope: if the type-0x3e
// actor has a process object and sub_1407206c0(proc, flag) fails, bail.  Otherwise refresh the (src: GUESS (low))
// 3D holder (player: vfunc 0x3f0 twice; others: vfunc 0x3f8), call sub_14021b5a0(holder, flag),
// and re-link the actor to the process object (sub_1406f6c10 / sub_140672750 / sub_140702720
// for slots 1 and 0).
void TESObjectREFR::RemoveTorch(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1402efc00);
    NiAVObject* root;  // src: GUESS (medium) -- 3D root resolved from TLS or loaded data
    if (((char*)this) == tls_backgroundLoadingRef) {
        root = (NiAVObject*)tls_backgroundLoading3D;
    } else {
        LOADED_REF_DATA* t = this->loadedData;  // src: GUESS (medium)
        if (!t) return;
        root = (NiAVObject*)(t->data3D);
    }
    if (!root) return;
    RcPtr holder;  // src: GUESS (medium)
    Scope9770 sc;  // src: GUESS (medium) -- RAII scope guard for sub_1405e9770
    Actor* procActor = 0;  // src: GUESS (medium) -- actor of type 0x3e, else null
    if (this->formType == 0x3e) procActor = (Actor*)this;
    if (procActor) {
        AIProcess* process = procActor->currentProcess;  // src: GUESS (low)
        if (process && !process->GetEquippedSlotIfType0x1f(flag)) return;  // src: GUESS (low)
    }
    if (((char*)this) == TESObjectREFR_pPlayerRefr) {
        volatile long** holderSlot = (volatile long**)this->GetBiped1(true);  // src: GUESS (low)
        if (*holderSlot) {
            holder.p = *holderSlot;
            _InterlockedIncrement(holder.p);
            BipedAnim_RemoveBipedTorch((void*)holder.p, flag);
        }
        volatile long** holderSlot2 = (volatile long**)this->GetBiped1(false);  // src: GUESS (low)
        if (*holderSlot2 != holder.p) holder.set(*holderSlot2);
    } else {
        volatile long** holderSlot = (volatile long**)this->GetBiped2();  // src: GUESS (low)
        if (*holderSlot) {
            holder.p = *holderSlot;
            _InterlockedIncrement(holder.p);
        }
    }
    if (holder.p) BipedAnim_RemoveBipedTorch((void*)holder.p, flag);
    if (procActor) {
        AIProcess* process = procActor->currentProcess;  // src: GUESS (low)
        if (process) {
            process->StopSoundHandle(1);  // src: GUESS (low)
            Actor_InitLightingPropertyPtr(procActor, TESObjectREFR_Get3D2(this));
            InventoryEntryData* slotRef = process->GetEquippedSlotIfType0x1f(1);  // src: GUESS (low)
            if (slotRef) AIProcess_PlayTorchUnequip(process, procActor, (long long)slotRef->object);  // src: GUESS (low)
            slotRef = process->GetEquippedSlotIfType0x1f(0);  // src: GUESS (low)
            if (slotRef) AIProcess_PlayTorchUnequip(process, procActor, (long long)slotRef->object);  // src: GUESS (low)
        }
    }
}

// sub_140301db0  name: TESObjectREFR::SetMultiBoundRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::SetMultiBoundRef: stores a room or multi-bound marker in the extra list if the reference's base is one of those markers; called when the rooms of references are found)
// sub_140301db0 -- TESObjectREFR: notes `other` in the extra data; it must be null or a reference to one of two marker forms (DAT_1431df240, DAT_1431df250), and not this one itself.
void TESObjectREFR::SetMultiBoundRef(TESObjectREFR* other) {
    SKD_FN(140301db0);
    if (other) {
        TESBoundObject* baseForm = other->data.objectReference;  // src: GUESS (medium)
        if (baseForm != *(TESBoundObject**)pBoundMarker && baseForm != *(TESBoundObject**)pRoomMarker) return;
    }
    if (this == other) return;
    ExtraDataList_SetMultiBoundRef((char*)&this->extraList, other);  // extraList sits at +0x70
}

// sub_140301be0  name: TESObjectREFR::GetMultiBoundRoom  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::GetMultiBoundRoom: resolves a handle to a room marker and gives its BSMultiBoundRoom, making it at the first call)
// sub_140301be0 -- (formId*) resolve the form, require its type to be one of the two expected
// form-type descriptors (DAT_1431df240/50) and not flagged (+0x10 bit 5), then fetch its
// lookup entry in the table at +0x70, creating it on first use.  Creating the entry also
// links every referenced form in the chain (node list from sub_14016bf70) back to this form:
// the referenced form's table gets an entry for this form's id (or the default id when
// this form's +0x28 count has no low-10-bit refs), and our table gets the chain id.
// Returns the entry (0 when the form does not qualify).
// static
BSMultiBoundRoom* TESObjectREFR::GetMultiBoundRoom(int* key /* src: GUESS (medium) */) {
    SKD_FN(140301be0);
    ObjHold form;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(key, &form.p);
    TESObjectREFR* refr = (TESObjectREFR*)(form.p);  // src: GUESS (high)
    BSMultiBoundRoom* entry;  // src: GUESS (medium)
    if (refr && (((void*)refr->data.objectReference) == (*(void**)&pBoundMarker) || ((void*)refr->data.objectReference) == (*(void**)&pRoomMarker)) &&
        !((unsigned char)(refr->formFlags >> 5) & 1) && ExtraDataList_GetRoomIsMaster(&refr->extraList)) {
        char* tbl = (char*)&refr->extraList;  // src: GUESS (medium)
        entry = ExtraDataList_GetRoom(tbl);
        if (!entry) {
            int k = *key;  // src: GUESS (low)
            entry = (BSMultiBoundRoom*)MultiBoundMarkerData_CreateRoomForRef(&k);
            ExtraDataList_SetRoom(tbl, entry);
            char* node = ExtraDataList_GetRoomLinkedRefData(tbl);  // src: GUESS (medium)
            if (node) {
                Struct_140301be0_currNode* currNode = (Struct_140301be0_currNode*)(node + 0x10);  // src: GUESS (medium)
                if (currNode) {
                    do {
                        if (!currNode->chainId) break;
                        ObjHold other;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(currNode, &other.p);
                        if (other.p) {
                            int refHandle;  // src: GUESS (high)
                            if (refr->_refCount & 0x3ff)
                                CreateRefHandle(&refHandle, refr);  // src: GUESS (low)
                            else
                                refHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
                            ExtraDataList_AddRoomLinkedRoomRef(&((TESObjectREFR*)other.p)->extraList, &refHandle);  // src: GUESS (low)
                            int chainId = currNode->chainId;  // src: GUESS (high)
                            ExtraDataList_AddRoomLinkedRoomRef(tbl, &chainId);
                        }
                        currNode = (Struct_140301be0_currNode*)currNode->next;
                    } while (currNode);
                }
            }
        }
    } else {
        entry = 0;
    }
    return entry;
}
