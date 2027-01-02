// name: RefList_InsertNodeIfValid  // src: GUESS (confidence: low) (circular sentinel list insert gated by owner-type checks, refcount inc/dec on node)
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// sub_1402d24c0: conditional refcounted list-node insert on *a2 (returns 1)
typedef unsigned long long u64;
extern "C" bool TESObjectDOOR_IsRandomDoor(void* a);  // 140284a70
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* DAT_1431df298;
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedExchangeAdd(volatile long*, long);

extern "C" int sub_1402d24c0(u64** listHead /* src: GUESS (medium) */, u64* nodeRef /* src: GUESS (medium) */) {
    u64 node = *nodeRef;  // src: GUESS (medium)
    if (node) {
        unsigned flags = ((TESObjectREFR*)node)->formFlags;  // src: GUESS (medium)
        if ((flags & 0x800) == 0 && (flags & 0x20) == 0) {
            u64 owner = (unsigned long long)((TESObjectREFR*)node)->data.objectReference;  // src: GUESS (medium)
            if (((TESBoundObject*)owner)->formType == 0x1d && (void*)owner != pJailMarker &&
                (((u64(*)(char*))TESObjectREFR_GetTeleport)((char*)node) != 0 || TESObjectDOOR_IsRandomDoor((char*)owner))) {
                u64* head = *listHead;  // src: GUESS (medium)
                if (!*head) {
                    ScrapHeap* heapMgr = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (low)
                    u64* sentinel = heapMgr->Allocate(0x18, 8);  // src: GUESS (medium)
                    *head = (u64)sentinel;
                    if (sentinel) {
                        *sentinel = (u64)sentinel;
                        *(u64*)(*head + 8) = *head;
                    }
                }
                if (*head) {
                    ScrapHeap* heapMgr2 = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (low)
                    u64* newNode = heapMgr2->Allocate(0x18, 8);  // src: GUESS (medium)
                    if (newNode) {
                        newNode[2] = *nodeRef;
                        u64 refTarget = *nodeRef;  // src: GUESS (medium)
                        if (refTarget)
                            _InterlockedIncrement((volatile long*)(refTarget + 0x28));
                        newNode[2] = refTarget;
                        newNode[0] = *head;
                        newNode[1] = *(u64*)(*head + 8);
                        **(u64**)(*head + 8) = (u64)newNode;
                        *(u64*)(*head + 8) = (u64)newNode;
                    }
                }
            }
        }
    }
    if (*nodeRef) {
        u64 refObj = *nodeRef + 0x20;  // src: GUESS (medium)
        long remaining = _InterlockedExchangeAdd((volatile long*)(*nodeRef + 0x28), -1) - 1;  // src: GUESS (medium)
        if ((remaining & 0x3ff) == 0)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    return 1;
}
