// MiddleHighUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiddleHighUtil.h
#include "types/MiddleHighUtil.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include <math.h>
#include "types/MiddleHighProcessData.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BGSSaveLoadGame.h"
#include <windows.h>
#include "types/Struct_140721f50.h"
#include "types/InventoryChanges.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/BGSLoadFormBuffer.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" void* AIProcess_GetTarget(void*, void*);  // 1406e9700
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void TESObjectREFR_SetMarkerReserved(void*, int, long long, int, char);  // 1402ff520
namespace {
struct RefG {
    char* p;
    ~RefG() {
        if (p) {
            char* c = p + 0x20;
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)c)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
extern "C" void Actor_ClearLookAtTarget(Actor*);  // 1406a6c90
struct BGSSaveGameBuffer;
namespace {
// Struct_140733ff0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140733ff0_cur {
    void* next;                         // 00  // src: FO4_PDB (confidence: medium) (QueuedItem::pNext)
    unsigned long long form;           // 08  src: GUESS (low)
    unsigned long long extraList;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x28];
    unsigned char equipFlag[0x1];  // 40 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140733ff0_cur) == 0x48, "Struct_140733ff0_cur layout");
}
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" unsigned int sub_14023e490(void* a, void* b, void* c);
extern "C" void ObjectEquipParams_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1406dbfe0
namespace {
struct Struct_1407340e0_newNode;
}
namespace {
// Struct_1407340e0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407340e0_listHead {
    Struct_1407340e0_newNode* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407340e0_listHead) == 0x8, "Struct_1407340e0_listHead layout");
}
struct MemoryManager;
namespace {
// Struct_1407340e0_allocated: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407340e0_allocated {
    void* next;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    unsigned long long unk38;           // 38
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1407340e0_allocated) == 0x48, "Struct_1407340e0_allocated layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void QueuedItem_LoadGame(void* node, BGSLoadGameBuffer* loadBuffer);  // 140734790
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct Actor;
namespace {
// Struct_1407341d0_refCountedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407341d0_refCountedObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407341d0_refCountedObj) == 0x10, "Struct_1407341d0_refCountedObj layout");
}
namespace {
// Struct_1407341d0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407341d0_listNode {
    char* linkSlot;                        // 00  src: GUESS (low)
    char* unk08;                        // 08
    unsigned char _pad_10[0x28];
    char* refCountedObj;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1407341d0_listNode) == 0x40, "Struct_1407341d0_listNode layout");
}
namespace {
// Struct_1407341d0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407341d0_listHead {
    void* listNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407341d0_listHead) == 0x8, "Struct_1407341d0_listHead layout");
}
extern "C" Actor* BGSLoadFormData_GetActor(void* s);  // 140637520
extern "C" char QueuedItem_QueueFiles(void* self, Actor* actor);  // 140734400
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// sub_14071a600  name: MiddleHighUtil::ClearReservation  // src: FO4_PDB (?ClearReservation@MiddleHighUtil@@YAXAEAVAIProcess@@AEAUMiddleHighProcessData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void MiddleHighUtil::ClearReservation(Actor* self, MiddleHighProcessData* state /* src: GUESS (medium) */) {
    SKD_FN(14071a600);
    if (g_pTESDataHandler != 0 && TESDataHandler_GetClearingData(g_pTESDataHandler) == 0) {
        char tmp[16];  // src: GUESS (medium) -- scratch for the owner lookup
        RefG ownerRef;  // src: GUESS (medium) -- owner ref, released on exit
        ownerRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetTarget(self, tmp), &ownerRef.p);
        if (ownerRef.p != 0 && *(int*)&state->reservationSlot >= 0) {
            TESObjectREFR_SetMarkerReserved(ownerRef.p, state->reservationSlot, 0, 0, 0);
            *(int*)&state->reservationSlot = -1;
        }
        RefG targetRef;  // src: GUESS (medium) -- ref from the +0x208 slot, released on exit
        targetRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&state->occupiedFurniture, &targetRef.p);
        if (targetRef.p != 0 && ((pSaveLoadGame->globalFlags >> 1) & 1) == 0)
            TESObjectREFR_SetMarkerReserved(targetRef.p, state->currentFurnitureMarkerID, 0, 0, 0);
    }
}

// sub_140733e10  name: MiddleHighUtil::ClearShootingAction  // src: LE_MAP (?ClearShootingAction@MiddleHighUtil@@YAXAAUMiddleHighProcessData@@AAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void MiddleHighUtil::ClearShootingAction(Struct_140721f50* self, Actor* shootingActor /* src: GUESS (medium) */) {
    SKD_FN(140733e10);
    Actor_ClearLookAtTarget(shootingActor);
    self->unk2A4 = 0;
    self->unk312 = 0;
}

// sub_140733ff0  name: MiddleHighUtil::SaveQueuedItems  // src: FO4_PDB (?SaveQueuedItems@MiddleHighUtil@@YAIPEAVQueuedItem@@PEAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 11.7)
// Walks a linked list of nodes, dispatching lookups via the context vtable; returns node count.
// static
unsigned MiddleHighUtil::SaveQueuedItems(void* node__p, BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140733ff0);
    Struct_140733ff0_cur* node /* src: GUESS (medium) */ = (Struct_140733ff0_cur*)node__p;
    Struct_140733ff0_cur* cur = node;  // src: GUESS (high) walking cursor over the list
    unsigned nodeCount = 0;  // src: GUESS (high) returned count
    while (cur) {
        Actor* actor = buf->GetActor();  // src: GUESS (medium) owning actor of the buffer
        buf->WriteTag3(cur->form);
        unsigned lookupResult = 0xFFFFFFFF;  // src: GUESS (medium) -1 when no lookup happens
        if (cur->extraList) {
            if (actor) {
                InventoryChanges* extra = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&actor->extraList);  // src: GUESS (medium) ExtraDataList of actor
                if (extra)
                    lookupResult = sub_14023e490(extra, (void*)cur->form, (void*)cur->extraList);
            }
        }
        buf->SaveDataEndian(&lookupResult, 4);
        buf->SaveDataEndian(&cur->equipFlag, 1);
        ObjectEquipParams_SaveGame(&cur->extraList, buf);
        cur = (Struct_140733ff0_cur*)cur->next;
        ++nodeCount;
    }
    return nodeCount;  // src: GUESS (low)
}

// sub_1407340e0  name: MiddleHighUtil::LoadQueuedItems  // src: LE_MAP (?LoadQueuedItems@MiddleHighUtil@@YAXAAPAVQueuedItem@@IPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates and links a chain of 0x48-byte nodes into *a1 (sub_1407340e0).
// static
void MiddleHighUtil::LoadQueuedItems(void* listHead__p, int nodeCount /* src: GUESS (high) */, BGSLoadGameBuffer* initArg /* src: GUESS (low) */) {
    SKD_FN(1407340e0);
    Struct_1407340e0_listHead* listHead /* src: GUESS (medium) */ = (Struct_1407340e0_listHead*)listHead__p;
    char* prevNode = (char*)listHead->head;  // previous head, linked as next of each new node (src: GUESS (low))
    int remaining = nodeCount;  // src: GUESS (high)
    if (nodeCount) {
        char* newNode;  // src: GUESS (high)
        do {
            --remaining;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1407340e0_allocated* allocated = (Struct_1407340e0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
            newNode = (char*)allocated;
            if (allocated) {
                allocated->next = 0;
                allocated->unk08 = 0;
                allocated->unk10 = 0;
                allocated->unk18 = 1;
                allocated->unk20 = 0;
                allocated->unk28 = 0;
                allocated->unk30 = 0x10000;
                allocated->unk34 = 0;
                allocated->unk38 = 0;
                allocated->unk40 = 0;
            } else {
                newNode = nullptr;
            }
            QueuedItem_LoadGame(newNode, initArg);
            *(char**)newNode = prevNode;  // link new node in front of the previous one
            prevNode = newNode;
        } while (remaining);
        *(void**)&listHead->head = newNode;
    } else {
        *(void**)&listHead->head = prevNode;
    }
}

// sub_1407341d0  name: MiddleHighUtil::InitLoadGame_QueuedItems  // src: FO4_PDB (?InitLoadGame_QueuedItems@MiddleHighUtil@@YAXAEAPEAVQueuedItem@@PEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.3)
// static
void MiddleHighUtil::InitLoadGame_QueuedItems(void* listHead__p, BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1407341d0);
    Struct_1407341d0_listHead* listHead /* src: GUESS (low) */ = (Struct_1407341d0_listHead*)listHead__p;
    Struct_1407341d0_listNode* listNode = (Struct_1407341d0_listNode*)listHead->listNode;  // src: GUESS (medium)
    void** linkSlot = (void**)listHead;  // src: GUESS (medium)
    while ((*linkSlot)) {
        if (listNode->unk08) {
            // resolve the key from the context block at +0x28 before queuing
            Actor* lookupKey = BGSLoadFormData_GetActor(&static_cast<BGSLoadFormBuffer*>(ctx)->formID);  // src: GUESS (low)
            QueuedItem_QueueFiles(listNode, lookupKey);
            linkSlot = (void**)listNode;
        } else {
            // unlink node from the list
            *linkSlot = listNode->linkSlot;
            Struct_1407341d0_refCountedObj* refCountedObj = (Struct_1407341d0_refCountedObj*)listNode->refCountedObj;  // src: GUESS (medium)
            if (refCountedObj) {
                // drop a reference; destroy the object when the count hits zero
                if (_InterlockedExchangeAdd((volatile long*)&refCountedObj->refCount, -1) == 1)
                    ((PolymorphicObject*)refCountedObj)->DeletingDtor(1);
            }
            operator_delete_sized(listNode, 0x48);
        }
        listNode = (Struct_1407341d0_listNode*)*linkSlot;
    }
}

// sub_140733fc0  name: MiddleHighUtil::ClearCommandedActors  // src: FO4_PDB (?ClearCommandedActors@MiddleHighUtil@@YAXAEAV?$BSTArray@UCommandedActorData@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 6.9)
// static
void MiddleHighUtil::ClearCommandedActors(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    SKD_FN(140733fc0);
    if (holder->data) {
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->size = 0;  // reset the uint32 at +0x10 when the held pointer is non-null
    }
}
