// name: RefList_InsertNodeIfValid  // src: GUESS (confidence: low) (circular sentinel list insert gated by owner-type checks, refcount inc/dec on node)
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1402d24c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d24c0_node {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x2C];
    unsigned long long baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d24c0_node) == 0x48, "Struct_1402d24c0_node layout");
}

namespace {
// Struct_1402d24c0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d24c0_owner {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d24c0_owner) == 0x1B, "Struct_1402d24c0_owner layout");
}
// sub_1402d24c0: conditional refcounted list-node insert on *a2 (returns 1)
typedef unsigned long long u64;
extern "C" bool TESObjectDOOR_IsRandomDoor(void* a);  // 140284a70
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1431df298;
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedExchangeAdd(volatile long*, long);

extern "C" int sub_1402d24c0(u64** listHead /* src: GUESS (medium) */, u64* nodeRef /* src: GUESS (medium) */) {
    u64 node = *nodeRef;  // src: GUESS (medium)
    if (node) {
        unsigned flags = ((Struct_1402d24c0_node*)node)->formFlags;  // src: GUESS (medium)
        if ((flags & 0x800) == 0 && (flags & 0x20) == 0) {
            u64 owner = ((Struct_1402d24c0_node*)node)->baseObject;  // src: GUESS (medium)
            if (((Struct_1402d24c0_owner*)owner)->formType == 0x1d && (void*)owner != pJailMarker &&
                (((u64(*)(char*))TESObjectREFR_GetTeleport)((char*)node) != 0 || TESObjectDOOR_IsRandomDoor((char*)owner))) {
                u64* head = *listHead;  // src: GUESS (medium)
                if (!*head) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ScrapHeap* heapMgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
                    u64* sentinel = heapMgr->Allocate(0x18, 8);  // src: GUESS (medium)
                    *head = (u64)sentinel;
                    if (sentinel) {
                        *sentinel = (u64)sentinel;
                        *(u64*)(*head + 8) = *head;
                    }
                }
                if (*head) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ScrapHeap* heapMgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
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
