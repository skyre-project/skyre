// name: PlayerCharacter::DropObject  // src: COMMONLIB (vtable slot 0xcb: virtual ObjectRefHandle DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0))
// sub_140746e00: Actor drop / spawn object in world handler
#include "types/TESObject.h"
#include "types/Struct_14021f3b0.h"
#include "types/TESBoundObject.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/InventoryEntryData.h"
#include "types/BGSStoryEventManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectCELL.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Obj;
}

extern "C" unsigned int DAT_1420b3a80;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_1431a5720;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, bool isDynamic);  // 1401e6230
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" bool TESObjectCELL_CheckNeedLootBag();  // 1402c51d0
extern "C" void sub_1402e3b30(TESForm* self, bool set);
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_GetExtraOwnerForm_ExtraList(char* a);  // 140300730
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSRemoveFromPlayerEvent_ctor(char* self, TESObjectREFR* a2, TESObjectREFR* a3, long long a4, long long a5, int a6);  // 140530680
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* a);  // 1407206a0
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" char bhkWorld_Enable(NiAVObject* a1, unsigned char a2, char a3, char a4);  // 14104ccb0
extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ListNode {
    unsigned int val;
    unsigned int pad;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(unsigned int v) : val(v), next(nullptr) {}
};

struct Vec2 {
    float x;
    unsigned int y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140746e00(PlayerCharacter* player /* src: GUESS (high) */, unsigned int* result /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */, BaseExtraList* extraList /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, NiPoint3* dropPosition /* src: GUESS (medium) */, long long a7) {
    TESBoundObject* dropItem = nullptr;  // src: GUESS (medium) item passed through when it passes the virtual check
    if (((TESObject*)item)->IsBoundObject()) {
        dropItem = (TESBoundObject*)item;
    }

    VATS_QuitVATSPlayback(VATS_pInstance, false, false, false);

    TESObjectCELL* parentCell = player->parentCell;
    long long found;
    if (TESObjectCELL_CheckNeedLootBag() && parentCell &&
        ((found = parentCell->GetLootBag()) != 0 || (found = (long long)parentCell->CreateLootBagAtRef(player)) != 0)) {
        long long dummyOut;
        player->RemoveItem((unsigned int*)&dummyOut, dropItem, count, 4, (long long)extraList, found, 0, 0);
        *result = BSUntypedPointerHandle_16_10_hNull;
    } else {
        // clear matching slots in the 10-entry table at +0x748
        char** slots = (char**)(&player->queuedWeaponAttachs[0].leftHandWeapon);  // src: GUESS (medium)
        s64 remaining = 10;  // src: GUESS (medium)
        do {
            char* slot = slots[-1];  // src: GUESS (low)
            if (slot && item == slot && extraList && ((ExtraDataList*)extraList)->IsWorn(0, 0)) {
                slots[-1] = nullptr;
            }
            char* slotB = slots[0];  // src: GUESS (low)
            if (slotB && item == slotB && extraList && ((ExtraDataList*)extraList)->IsWorn(0, 1)) {
                slots[0] = nullptr;
            }
            slots += 2;
            --remaining;
        } while (remaining);

        unsigned int handleOut;  // src: GUESS (low)
        unsigned int* removeResult = ((unsigned int* (*)(char*, unsigned int*, char*, unsigned int, int, char*, long long, long long, long long))(*(const PlayerCharacter_vtbl**)(player))->RemoveItem)(  // src: GUESS (low)
            (char*)player, &handleOut, (char*)dropItem, count, 3, (char*)extraList, 0, (long long)dropPosition, a7);

        RefGuard droppedGuard;  // src: GUESS (medium) holds the dropped ref handle
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(removeResult, &droppedGuard.p);  // src: GUESS (low)
        TESObjectREFR* droppedRef = (TESObjectREFR*)(droppedGuard.p);  // src: GUESS (low)
        if (droppedRef) {
            if (!(*(void* (*)(char*))TESObjectREFR_GetExtraOwnerForm_ExtraList)((char*)droppedRef) &&
                TESObjectCELL_GetOwner((char*)g_pPlayer->parentCell)) {
                TESForm* ownerForm = (TESForm*)Actor_GetActorBase((char*)g_pPlayer);
                droppedRef->SetOwner(ownerForm);  // src: GUESS (low)
            }

            if (item == (char*)player->GetCurrentAmmo()) {
                InventoryEntryData* handEntry = AIProcess_GetBothHands(player->currentProcess);
                unsigned int remainingCount = InventoryEntryData_GetCountDelta((char*)handEntry) - count;
                InventoryEntryData* handEntryCopy = AIProcess_GetBothHands(player->currentProcess);
                InventoryEntryData_SetCountDelta((char*)handEntryCopy, remainingCount);
                Struct_14021f3b0* quiverRoot = (Struct_14021f3b0*)player->GetBiped1(0);
                Actor_AdjustArrowsInQuiver(player, (char**)quiverRoot, nullptr);
            }

            NiAVObject* root3D = droppedRef->Get3D2();  // src: GUESS (medium)
            if (root3D) {
                bhkWorld_Enable(root3D, 0, 1, 1);
                Vec2 updateVector;
                updateVector.x = 0.0f;
                updateVector.y = 0;
                NiAVObject_Update(root3D, &updateVector);
                bhkWorld_Enable(root3D, 1, 1, 1);

                Vec3 newLocation;
                float x = droppedRef->data.location.x;  // src: GUESS (low)
                newLocation.x = x;
                float y = droppedRef->data.location.y;  // src: GUESS (low)
                newLocation.y = y;
                float z = droppedRef->data.location.z;  // src: GUESS (low)

                float dz = z - ((float*)root3D)[0x3B];
                float dy = y - ((float*)root3D)[0x3A];
                float nx = (x - ((float*)root3D)[0x39]) + x;
                newLocation.x = nx;
                float ny = dy + y;
                newLocation.y = ny;
                float nz = z + dz;
                newLocation.z = nz;

                ((float*)root3D)[0x1B] = nx;
                ((float*)root3D)[0x1C] = ny;
                ((float*)root3D)[0x1D] = nz;

                TESObjectREFR_SetLocationOnReference(droppedRef, &newLocation.x);  // src: GUESS (low)
                bhkNiCollisionObject_ResetSim(root3D, 1);
                bhkWorld_Activate(root3D, 1, 1, 0);
            } else {
                unsigned int dropHandle;
                unsigned int newHandle;
                if ((droppedRef->_refCount & 0x3FF) != 0) {
                    CreateRefHandle(&newHandle, droppedRef);  // src: GUESS (low)
                    dropHandle = newHandle;
                } else {
                    dropHandle = BSUntypedPointerHandle_16_10_hNull;
                    newHandle = dropHandle;
                }
                if (dropHandle) {
                    if (player->droppedRefList.item != 0) {
                        ListNode* node = new ListNode(player->droppedRefList.item);
                        node->next = (ListNode*)player->droppedRefList.next;
                        *(ListNode**)&player->droppedRefList.next = node;
                    }
                    player->droppedRefList.item = dropHandle;
                }
                sub_1402e3b30(droppedRef, true);  // src: GUESS (low)
            }

            if (dropItem->formType == 0x1F) {
                TESForm_SetFireOff(droppedRef, true);  // src: GUESS (low)
            }

            if (!g_pPlayer->IsDead(0)) {
                player->PlayPickUpSound(dropItem, 0, 0);
            }

            PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
            BGSLocation* location = player->GetCurrentLocation();  // src: GUESS (medium)
            char eventBuffer[88];
            BGSRemoveFromPlayerEvent_ctor(eventBuffer, playerRef, droppedRef, (long long)location, (long long)dropItem, 4);  // src: GUESS (low)
            BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
            storyMgr->AddEvent_Impl(BGSRemoveFromPlayerEvent_uiIndex, eventBuffer);
        }

        player->GetWeightInContainer();
        if (!droppedRef || (droppedRef->_refCount & 0x3FF) == 0) {
            *result = BSUntypedPointerHandle_16_10_hNull;
        } else {
            CreateRefHandle(result, droppedRef);  // src: GUESS (low)
        }
    }

    return result;
}
