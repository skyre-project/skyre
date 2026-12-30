// GameScript__QuestCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GameScript__QuestCallbackMgr.h
#include "types/GameScript__QuestCallbackMgr.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409c6480_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6480_found {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char callbacks[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6480_found) == 0x18, "Struct_1409c6480_found layout");
}
namespace {
// Struct_1409c6480_oldEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6480_oldEntry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char callbacks[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6480_oldEntry) == 0x18, "Struct_1409c6480_oldEntry layout");
}
namespace {
// Struct_1409c6480_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6480_newEntry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char callbacks[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6480_newEntry) == 0x18, "Struct_1409c6480_newEntry layout");
}
namespace {
// Struct_1409c6480_newNodeOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6480_newNodeOut {
    int refCount;                          // 00  src: GUESS (medium)
    int key;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x14];
    int freeIndex;                          // 1C  src: GUESS (low)
    void* sentinel;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long entries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6480_newNodeOut) == 0x38, "Struct_1409c6480_newNodeOut layout");
}
namespace {
// Struct_1409c6480_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c6480_node {
    int refCount;                          // 00  src: GUESS (medium)
    int key;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned char capacity[0x8];           // 14  src: GUESS (low)
    int freeIndex;                          // 1C  src: GUESS (low)
    void* sentinel;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long entries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6480_node) == 0x38, "Struct_1409c6480_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420bca38[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" char SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks(char* self, int* key, void** out);  // 1409cb510
extern "C" bool BSTScatterTable_InsertOrAssign_ca870(char* self, int* key, void** out, void** out2);  // 1409ca870
extern "C" unsigned char sub_1409c88f0(void* obj, unsigned a, unsigned b, unsigned long long c);
extern "C" void ScatterTable_Clear_cae60(void* p);  // 1409cae60
// 1409cae60
namespace {
struct Guard {
    volatile long owner;
    volatile long count;
};
}

// sub_1409c6480  name: GameScript::QuestCallbackMgr::WaitForQuestStage  // src: FO4_PDB (GameScript::QuestCallbackMgr::WaitForQuestStage, confidence: medium; stands at the same place in 1 paired function; 1 neighbours of the same source file paired; size 0.88; callees same 2, other 1)
// sub_1409c6480: TLS-tagged lookup/insert under a recursive guard; dispatches to sub_1409c88f0 and returns its result.
long long GameScript__QuestCallbackMgr::WaitForQuestStage(int key /* src: GUESS (medium) */, unsigned int stageIndex /* src: GUESS (low) */, unsigned int callbackFlags /* src: GUESS (low) */, unsigned long long callbackKey /* src: GUESS (low) */) {
    SKD_FN(1409c6480);
    SkyrimScript__QuestCallbackMgr* self /* src: GUESS (medium) */ = (SkyrimScript__QuestCallbackMgr*)this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) saved and restored around the call
    core1_tlsAllocTag = 0x14;  // tag the TLS slot for the duration of this lookup

    unsigned char result = 0;  // src: GUESS (medium) return value of sub_1409c88f0
    void* guardBuf[9];  // src: GUESS (medium) guard storage passed to sub_140199fa0
    BSAutoLock_BSSpinLock_ctor(guardBuf, (volatile unsigned long*)&self->questStageCallbacksLock);

    Struct_1409c6480_found* found = nullptr;  // src: GUESS (medium) refcounted entry lookup result
    int keyCopy = key;  // src: GUESS (medium) key copy passed by address
    unsigned int arg3Copy = stageIndex;  // src: GUESS (low) copy of stageIndex
    char hit = SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks((char*)&self->questStageCallbacks, &keyCopy, (void**)&found);  // src: GUESS (low)
    long* entry = &found->refCount;  // src: GUESS (medium) current entry
    if (hit && found)
        goto LABEL_20;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1409c6480_node* node = (Struct_1409c6480_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) allocated 0x38-byte node
    Struct_1409c6480_newEntry* newEntry = (Struct_1409c6480_newEntry*)node;  // src: GUESS (medium) node as refcounted entry
    Struct_1409c6480_newNodeOut* newNodeOut = (Struct_1409c6480_newNodeOut*)node;  // src: GUESS (low) out-param for sub_1409ca870
    if (node) {
        node->refCount = 0;
        node->key = key;
        (*(unsigned long long*)&node->capacity) = 0;
        node->freeIndex = 0;
        node->sentinel = g_ScriptCache_LookupAndInvoke_data;
        node->entries = 0;
        _InterlockedIncrement((volatile long*)node);
        entry = &found->refCount;
    } else {
        newEntry = nullptr;
    }
    if (&newEntry->refCount != entry) {
        Struct_1409c6480_oldEntry* oldEntry = (Struct_1409c6480_oldEntry*)entry;  // src: GUESS (medium) entry being replaced
        if (newEntry)
            _InterlockedIncrement(&newEntry->refCount);
        entry = &newEntry->refCount;
        found = (Struct_1409c6480_found*)&newEntry->refCount;
        if (oldEntry) {
            if (_InterlockedExchangeAdd(&oldEntry->refCount, -1) == 1) {
                ScatterTable_Clear_cae60(&oldEntry->callbacks);
                operator_delete_sized(oldEntry, 0x38);
            }
            entry = &found->refCount;
        }
    }
    if (newEntry) {
        if (_InterlockedExchangeAdd(&newEntry->refCount, -1) == 1) {
            ScatterTable_Clear_cae60(&newEntry->callbacks);
            operator_delete_sized(newEntry, 0x38);
        }
        entry = &found->refCount;
    }
    BSTScatterTable_InsertOrAssign_ca870((char*)SCATTER_BODY(&self->questStageCallbacks), &keyCopy, (void**)&found, (void**)&newNodeOut);
    if (entry) {
    LABEL_20:
        result = sub_1409c88f0(entry, arg3Copy, callbackFlags, callbackKey);
    }
    if (entry && _InterlockedExchangeAdd(entry, -1) == 1) {
        long* releasing = &found->refCount;  // src: GUESS (medium) entry being released
        ScatterTable_Clear_cae60(&found->callbacks);
        operator_delete_sized(releasing, 0x38);
    }
    Guard* guardObj = (Guard*)guardBuf[0];  // src: GUESS (medium) recursive guard object
    if (guardObj) {
        // recursive guard: owner is the thread id, count tracks nesting depth
        _mm_lfence();
        if (guardObj->owner == (long)GetCurrentThreadId()) {
            if (guardObj->count == 1) {
                guardObj->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&guardObj->count, 0, 1);
            } else {
                _InterlockedDecrement(&guardObj->count);
            }
        }
    }
    core1_tlsAllocTag = savedTag;
    return result;
}
