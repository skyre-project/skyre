// name: Papyrus_ObjectReference_PlaceActorAtMe  // src: EXE (Papyrus native registration "ObjectReference"."PlaceActorAtMe")
// sub_140a47180: place a new actor object (0x2B8 alloc) via vtable setup, else log "Cannot place a None actor" and return null.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/Character.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSEncounterZone.h"
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned long long DAT_14219ded8;

extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" void ExtraDataList_SetLevCreaModifier(void* self, int v);  // 1401693e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(unsigned long long param_1, unsigned int* outRef, void** form, float* pos, unsigned int* rot, unsigned long long* param_6, long long* param_7, long long* reuseRef, long long param_9, long long param_10, char param_11, char param_12);  // 1401bc1c0
extern "C" unsigned char TESActorBaseData_IsLeveledBase(void* a);  // 1401dcb60
extern "C" void TESActorBaseData_CalcTemplateForRef(TESActorBaseData* self, TESObjectREFR* ref, bool keepState);  // 1401dcba0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESActorBaseData;
struct TESObjectREFR;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" unsigned long long* sub_140a47180(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned logFlags /* src: GUESS (low) */, TESObjectREFR* spawnParent /* src: GUESS (medium) */, TESNPC* actorBase /* src: GUESS (medium) */, unsigned levelMod /* src: GUESS (medium) */, BGSEncounterZone* initData /* src: GUESS (low) */) {
    int placedRefId;  // src: GUESS (low)
    void* refPtrSlot[2];  // src: GUESS (medium)
    Character* actorMem;  // src: GUESS (medium)
    Character* newActor;  // src: GUESS (medium)
    TESObjectREFR* spawnRef;  // src: GUESS (medium)
    TESObjectCELL* parentCell;  // src: GUESS (medium)
    TESWorldSpace* worldSpace;  // src: GUESS (medium)
    unsigned* handleSlot;  // src: GUESS (low)

    try {
        if (actorBase) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            actorMem = (Character*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2b8, 0, 0);
            if (actorMem)
                newActor = actorMem->Construct();  // src: GUESS (low)
            else
                newActor = 0;
            if (initData)
                newActor->SetEncounterZone(initData);  // retail 0x140a47200: rdx = initData (src: GUESS (low))
            ExtraDataList_SetLevCreaModifier(&newActor->extraList, levelMod);  // src: GUESS (low)
            newActor->AddChange(0x40000000u);
            newActor->SetParentCell((TESObjectCELL*)(*(void**)&spawnParent->parentCell));
            newActor->SetObjectReference(actorBase);
            if (TESActorBaseData_IsLeveledBase(&static_cast<TESActorBaseData&>(*actorBase)))
                TESActorBaseData_CalcTemplateForRef(&static_cast<TESActorBaseData&>(*actorBase), newActor, 0);  // src: GUESS (low)
            handleSlot = ExtraDataList_GetContainerReferenceHandle(&spawnParent->extraList, &actorMem);
            refPtrSlot[0] = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleSlot, &refPtrSlot[0]);
            spawnRef = (TESObjectREFR*)refPtrSlot[0];
            if (!spawnRef) {
                _InterlockedIncrement((volatile long*)&spawnParent->_refCount);  // ref count bump
                spawnRef = spawnParent;
                refPtrSlot[0] = spawnParent;
            }
            parentCell = spawnRef->parentCell;
            if (parentCell && (*(unsigned char*)&parentCell->cellFlags & 1) == 0)
                parentCell = 0;
            worldSpace = spawnRef->GetWorldSpace();
            TESDataHandler_CreateReferenceAtLocation(g_pTESDataHandler, (unsigned int*)&placedRefId, (void**)newActor->data.objectReference,  // src: GUESS (low)
                                                     &spawnRef->data.location.x, (unsigned int*)&spawnRef->data.angle.x, (unsigned long long*)parentCell,
                                                     (long long*)worldSpace, (long long*)newActor, 0, 0, 0, 1);  // src: GUESS (confidence: medium) (read off the code: member none)
            newActor->formFlags &= 0xffdfffffu;
            if (((_InterlockedExchangeAdd((volatile long*)&spawnRef->_refCount, -1) - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*spawnRef).DeleteThis();
            return (unsigned long long*)newActor;  // src: GUESS (low)
        } else {
            self->PostErrorToLogger_2("Cannot place a None actor", logFlags, 2);
            return 0;
        }
    } catch (...) {
        throw;
    }
}
