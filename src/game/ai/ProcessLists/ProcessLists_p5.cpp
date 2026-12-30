// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ProcessLists.h"
#include "mem_tag_field_vcall.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_140ebb1b0.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_1407f61c0.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Struct_1407b6cb0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Opaque_14077a940_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14077a940_key;
// Opaque_14077a940_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14077a940_slot;
extern "C" char DAT_143245560[];
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" int BSTArray_int_Find(void*, void*);  // 14078a210
extern "C" void BSTArray_RemoveRange_8c360(void*, int, int);  // 14078c360
namespace {
struct Lk {
    void* lockObj;  // src: GUESS (medium) global lock object
    explicit Lk(void* x) : lockObj(x) { BSReadWriteLock_LockForWrite(x); }
    ~Lk() { BSReadWriteLock_UnlockForWrite(lockObj); }
};
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char* JobListManager_GetJobList(char* a);  // 14060e940
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void sub_1406e56f0();
extern "C" void ProcessLists_DoUpdateLowList(void* self, unsigned int idx);  // 14077be80
extern "C" void BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Add(char* q, void* item);  // 14078bc10
extern "C" unsigned* BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(char* q);  // 14078c090
extern "C" void MovementControllerNPC_ProcessMessages(char* self);  // 1407977b0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b, const char* name);  // 140ebb070
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" void sub_140ebb260(char* a);
extern "C" char* sub_140ebb430(char* a, char* b);
extern "C" void sub_140ebb440(char* a);
extern "C" float DAT_141b5be8c;
extern "C" float DAT_1420ccad4;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1421a05d0;
extern "C" float DAT_143245510;
extern "C" float DAT_143245514;
extern "C" char DAT_143245518;
extern "C" bool DAT_143245519;
extern "C" char DAT_143246580[];
extern "C" char DAT_14324a590[];
extern "C" long long DAT_14324e9a0;
extern "C" long long DAT_14324e9a8;
extern "C" unsigned int DAT_14324e9b8;
extern "C" unsigned int DAT_14324e9bc;
extern "C" unsigned int DAT_14324e9c0;
extern "C" volatile long DAT_14324e9c4;
extern "C" HANDLE DAT_14324e9c8;
extern "C" HANDLE DAT_14324e9d0;
namespace {

struct JobSetupScope {
    char pad;
    __forceinline JobSetupScope(char* group) {
        sub_140ebb430(&pad, group);
    }
    __forceinline ~JobSetupScope() {
        sub_140ebb440(&pad);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" void BSRecursiveLock_Lock(void*, unsigned);  // 1401b4d80: recursive lock acquire
extern "C" void sub_140789ef0(void*, void*);
extern "C" void BGSDecalManager_RemoveAllDecalsFromCell(void*, long long);  // 1401ffca0
extern "C" extern void* DAT_1421a3df8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
__forceinline void Unlock(char* l) {
    _mm_lfence();
    if (*(unsigned*)l == GetCurrentThreadId()) {
        if (*(int*)(l + 4) == 1) {
            *(unsigned*)l = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(l + 4), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(l + 4));
        }
    }
}
struct LockHold {  // scoped holder of one recursive lock; released on scope exit
    char* p;
    __forceinline LockHold(char* l) : p(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~LockHold() {
        if (p) Unlock(p);
    }
};
}
namespace {
// Struct_1407845e0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407845e0_listHead {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407845e0_listHead) == 0x10, "Struct_1407845e0_listHead layout");
}
struct Rec;
struct MemoryManager;
extern "C" Rec* sub_1407f5750(Rec* self, Projectile* source, TESObjectREFR* key);
extern "C" void TESObjectREFR_SetTargeted(TESForm* self, bool b);  // 1402e4920
extern "C" void sub_1407f61c0(char* p);
namespace {
// Struct_140786a40_lastNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140786a40_lastNode {
    void* item;                        // 00  src: GUESS (medium)
    void* lastNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140786a40_lastNode) == 0x10, "Struct_140786a40_lastNode layout");
}
extern "C" Struct_1407b6cb0* Crime_ctor_b6cb0(Struct_1407b6cb0* p);
extern "C" void* Crime_LoadGame(void* obj, BGSLoadGameBuffer* s);  // 1407b7ad0
namespace {
struct ReadGuard {
    void* owner;
    explicit ReadGuard(void* o) : owner(o) {}
    ~ReadGuard() {}
};
}

// sub_14077a940  name: ProcessLists::RemoveReference  // src: LE_MAP (?RemoveReference@ProcessLists@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@W4PROCESS_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14077a940 -- under the global lock DAT_143245560 (sub_140ce32d0 / 3520): if (idx < 4 && idx != -1) { o = this->slots[idx] (+0x90);
// i = sub_14078a210(o, key); if (i != -1) sub_14078c360(o, i, 1); }. Compile: -EHs + lock guard.
void ProcessLists::RemoveReference(void* key__p, int idx /* src: GUESS (medium) */) {
    SKD_FN(14077a940);
    Opaque_14077a940_key* key /* src: GUESS (medium) */ = (Opaque_14077a940_key*)key__p;
    Lk guard(ProcessArraysLock);  // src: GUESS (high) RAII lock, released on scope exit
    if (idx < 4 && idx != -1) {
        Opaque_14077a940_slot* slot = (Opaque_14077a940_slot*)(F_(void*, this, 0x90 + (long long)idx * 8));  // src: GUESS (medium) slot array at +0x90
        int found = BSTArray_int_Find(slot, key);  // src: GUESS (medium) index lookup result
        if (found != -1) BSTArray_RemoveRange_8c360(slot, found, 1);
    }
}

// sub_14077bbc0  name: ProcessLists::UpdateNonHighActors  // src: GUESS (confidence: medium) (job labels name UpdateNonHighActors; dispatches low-list helpers, then drains the handle queue at +0)
// sub_14077bbc0: dispatches UpdateNonHighActors low-list job helpers and drains the post-update handle queue
void ProcessLists::UpdateNonHighActors(float timeScale /* src: GUESS (low) */, char flag /* src: GUESS (low) */, char runLowHelpers /* src: GUESS (medium) (bit 0 gates the low-list jobs) */) {
    SKD_FN(14077bbc0);
    if (LowListIndex_bTimeout) {
        unsigned int queueCount = g_ProcessLists_UpdateNonHighActors_int;  // src: GUESS (medium)
        if (queueCount) {
            g_ProcessLists_qword_2 = (BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper + g_ProcessLists_qword_2) % queueCount;
        } else {
            g_ProcessLists_qword_2 = 0;
        }
    } else {
        BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper = 0;
    }

    ResetEvent(LowListIndex_StartEvent);
    ResetEvent(LowListIndex_EndEvent);
    LowListIndex_bTimeout = false;

    if (runLowHelpers & 1) {
        char* jobGroup = JobListManager_GetJobList((char*)7);  // src: GUESS (medium)
        {
            JobSetupScope scope(jobGroup);
            BSJobs_JobList_AddJob((char**)jobGroup, (void*)&sub_1406e56f0, nullptr, "UpdateNonHighActors : Update low list helper 1");
            BSJobs_JobList_AddJob((char**)jobGroup, (void*)&sub_1406e56f0, nullptr, "UpdateNonHighActors : Update low list helper 2");
            BSJobs_JobList_AddJob((char**)jobGroup, (void*)&sub_1406e56f0, nullptr, "UpdateNonHighActors : Update low list helper 3");
        }
        BSJobs_JobList_Submit((void**)jobGroup, nullptr, nullptr);

        unsigned int handleCount = this->lowActorHandles.size;  // src: GUESS (low)
        float updateTime = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (low)
        LowListIndex_Timer = BSPrecisionTimer_GetTimer();
        g_ProcessLists_qword = BSPrecisionTimer_fFrequencyMS * kFloat_20;
        _InterlockedIncrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active);
        g_ProcessLists_UpdateNonHighActors_int = handleCount;
        unsigned int nextIndex = g_ProcessLists_qword_2;  // src: GUESS (low)
        if (nextIndex >= handleCount) {
            nextIndex = 0;
        }
        g_ProcessLists_qword_2 = nextIndex;
        BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper = 0;
        g_ProcessLists_float = updateTime;
        g_ProcessLists_float_2 = timeScale;
        g_ProcessLists_flag = flag;
        LowListIndex_bTimeout = false;

        SetEvent(LowListIndex_StartEvent);
        ProcessLists_DoUpdateLowList(this, 0);
        TaskGroupHandle_Wait(jobGroup);
        sub_140ebb260(jobGroup);
        _InterlockedDecrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active);
        SetEvent(LowListIndex_EndEvent);

        // drain the post-update handle queue when the flag byte at +0x1E4 is set
        if ((char)this->runSchedules != 0) {
            for (unsigned* queueItem = BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(g_ProcessLists_lock); queueItem != nullptr; queueItem = BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(g_ProcessLists_lock)) {  // src: GUESS (medium)
                RefPtr ref;
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(queueItem, &ref.p);
                char* target = ref.p;  // src: GUESS (low)
                if (target && *(void**)Actor_QMovementControllerNPC(target) != nullptr) {
                    MovementControllerNPC_ProcessMessages(*(char**)Actor_QMovementControllerNPC(target));
                }
                *queueItem = BSUntypedPointerHandle_16_10_hNull;
                BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Add(g_ProcessLists_lock_2, queueItem);
            }
        }
    }
}

// sub_1407845e0  name: ProcessLists::SpawnReferenceMuzzleFlash  // src: FO4_PDB (order: between 1407844b0 and 140784ad0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 392, here 379)
// Find-or-create a record in the list at this+0x148 keyed on (a2+0x40, a2+0x1b8, hash); release via sub_1407f61c0.
void ProcessLists::SpawnReferenceMuzzleFlash(Projectile* projectile /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */) {
    SKD_FN(1407845e0);
    unsigned hash;  // src: GUESS (medium) hash filled by sub_1402f60c0
    char* found;  // src: GUESS (medium) matched or new record
    Struct_1407845e0_listHead* listHead;  // src: GUESS (medium) list head at this+0x148
    Struct_1407845e0_listHead* node;  // src: GUESS (medium) list cursor
    Struct_1407f61c0* entry;  // src: GUESS (medium) current list entry
    char* alloc;  // src: GUESS (low) raw allocation for new record
    char** newNode;  // src: GUESS (low) list node allocation
    char** newNodeSlot;  // src: GUESS (low) node pointer used for linking
    if (!owner || !projectile) return;
    owner->GetHandle(&hash);
    found = 0;
    listHead = (Struct_1407845e0_listHead*)&this->referenceMuzzleFlashList;
    node = listHead;
    while (node && (node->next || node->item)) {
        entry = (Struct_1407f61c0*)node->item;
        if (entry && (long long)entry->unk28 == (long long)projectile->data.objectReference &&
            (long long)entry->unk30 == (long long)projectile->weaponSource &&
            entry->unk38 == hash)
            found = (char*)entry;
        node = (Struct_1407845e0_listHead*)node->next;
        if (found) goto LABEL_28;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    alloc = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);
    found = alloc ? (char*)sub_1407f5750((Rec*)alloc, projectile, owner) : 0;
    TESObjectREFR_SetTargeted(owner, true);
    if (!found) return;
    if (listHead->item) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newNode = (char**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        newNodeSlot = newNode;
        alloc = (char*)newNode;
        if (newNode) {
            *newNode = (char*)listHead->item;
            newNode[1] = 0;
        } else {
            newNodeSlot = 0;
        }
        newNodeSlot[1] = (char*)listHead->next;
        listHead->next = newNodeSlot;
    }
    listHead->item = found;
LABEL_28:
    sub_1407f61c0(found);
}

// sub_140786a40  name: ProcessLists::LoadGame  // src: FO4_PDB (order: between 140786610 and 1407881b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 483, here 494)
// Reads 4 fixed fields and 7 slot lists from the stream, building linked nodes on self.
void* ProcessLists::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140786a40);
    void* self = (void*)this;
    ReadGuard g(self);
    ProcessLists* base = (ProcessLists*)self;  // src: GUESS (medium) (byte view of self for field offsets)
    stream->LoadDataEndian(&base->playerActionCommentTimer, 4);
    stream->LoadDataEndian(&base->playerKnockObjectCommentTimer, 4);
    stream->LoadDataEndian(&base->crimeUpdateTimer, 4);
    stream->LoadDataEndian(&base->nextCrimeNumber, 4);
    void** slotHead = (void**)&base->globalCrimes[0];  // src: GUESS (medium) (7 slot list heads at +0xb0)
    Struct_140786a40_lastNode* lastNode = 0;  // src: GUESS (low) (last value returned by the last call)
    int slotsLeft = 7;  // src: GUESS (high) (loop runs 7 times)
    do {
        unsigned count = stream->ReadVarCount();  // src: GUESS (medium) (entries in this slot)
        if (count) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            lastNode = (Struct_140786a40_lastNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
            if (lastNode) {
                lastNode->item = 0;
                lastNode->lastNode = 0;
            } else {
                lastNode = 0;
            }
            *slotHead = lastNode;
            u64 remaining = count;  // src: GUESS (medium) (entries left to read)
            do {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_1407b6cb0* rawNode = (Struct_1407b6cb0*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) (0x78-byte node)
                Struct_1407b6cb0* node = rawNode ? Crime_ctor_b6cb0(rawNode) : 0;  // src: GUESS (medium) (constructed entry)
                lastNode = (Struct_140786a40_lastNode*)Crime_LoadGame(node, stream);  // src: GUESS (low)
                Struct_140786a40_lastNode* slotCur = (Struct_140786a40_lastNode*)*slotHead;  // src: GUESS (medium) (current list head)
                if (node) {
                    if (slotCur->item) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        lastNode = (Struct_140786a40_lastNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                        if (lastNode) {
                            lastNode->item = slotCur->item;
                            lastNode->lastNode = 0;
                        } else {
                            lastNode = 0;
                        }
                        lastNode->lastNode = slotCur->lastNode;
                        slotCur->lastNode = lastNode;
                    }
                    slotCur->item = node;
                }
                --remaining;
            } while (remaining);
        }
        ++slotHead;
        --slotsLeft;
    } while (slotsLeft);
    return lastNode;  // src: GUESS (low)
}
