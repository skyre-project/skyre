// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESQuest.cpp.
#include "types/Struct_1403d34a0.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/BGSScene.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1403d4fa0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d4fa0_e {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d4fa0_e) == 0x8, "Struct_1403d4fa0_e layout");
}

namespace {
// Struct_1403d4fa0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d4fa0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d4fa0_arr) == 0x14, "Struct_1403d4fa0_arr layout");
}
struct IAllocatorFunctor;
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* guard);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(void* guard);  // 140205810
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTScatterTable_u32_u32_insert_or_assign(char* t, unsigned* key, unsigned* value, void* scratch);  // 140297930
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(char* map, unsigned* key, unsigned* value, void* scratch);  // 140293160
extern "C" void BGSQuestInstanceText_UpdateValueForAlias(void* self, void* a2, TESQuest* a3);  // 140399ad0
extern "C" long long BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach(char* a1, void* scratch);  // 1403db930
extern "C" char BGSScene_RestartActiveActionForAlias(BGSScene* self, unsigned key);  // 1403a8830
extern "C" unsigned DAT_14219e55c;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char DAT_14209cc30[];
extern "C" unsigned DAT_14209cc34;
extern "C" char* DAT_14209cc40;
extern "C" char* DAT_14209cc50;
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
};

struct GlobalLock {
    char pad;
    __forceinline GlobalLock() { BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(&pad); }
    __forceinline ~GlobalLock() { BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(&pad); }
};

struct WriteLockScope {
    char* p;
    __forceinline WriteLockScope(char* l) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~WriteLockScope() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};

struct ReadLockScope {
    char* p;
    __forceinline ReadLockScope(char* l) : p(l) { BSReadWriteLock_LockForRead((unsigned*)l); }
    __forceinline ~ReadLockScope() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

// scatter-table chain lookup: bucket = hash & (cap-1); an empty bucket has next == 0, chains end at `sentinel`
__forceinline char* lookup(char* buckets, unsigned cap, char* sentinel, unsigned hash, unsigned key) {
    char* e = buckets + ((unsigned long long)(hash & (cap - 1)) << 4);
    if (*(char**)(e + 8) == 0) return 0;
    for (;;) {
        if (*(unsigned*)e == key) return e;
        e = *(char**)(e + 8);
        if (e == sentinel) return 0;
    }
}
}

// sub_1403d4fa0  name: TESQuest::ForceRefIntoAlias  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403d4fa0 -- TESQuest: set the reference held by alias/handle entry `stage` to `ref` (a3): resolves the
// entry (sub_1403d3260), reads the reference's handle (sub_1402f60c0) and the currently stored handle for the
// entry's id under the quest lock (+0xd0); when they differ it updates the bookkeeping (unlink old, record the new
// handle in the array at +0x250, global hash map at 0x14209cc30 refcount), notifies the entry
// (sub_14039fde0 / sub_140399ad0 / sub_1403db930) and every listener at +0x208 (sub_1403a8830).
// Held under the global recursive lock (sub_1402057e0 / sub_140205810). Retail returns junk rax; callers ignore it.
void TESQuest::ForceRefIntoAlias(unsigned stage, TESForm* ref) {
    SKD_FN(1403d4fa0);
    BGSBaseAlias* q = this->GetRefAlias(stage);
    if (!q || !ref) return;

    GlobalLock gl;
    WriteLockScope wl((char*)&this->aliasAccessLock);

    unsigned curHandle;  // rbp-0x2c
    unsigned hashOut;  // rbp-0x28
    unsigned char scratch[4];  // rbp-0x30
    TESObjectREFR_GetHandle_f60c0((char*)ref, &curHandle);
    unsigned id = q->aliasID;

    unsigned stored;
    {
        ReadLockScope rl((char*)&this->aliasAccessLock);
        stored = BSUntypedPointerHandle_16_10_hNull;
        BSCRC32_CRC_4Bytes(&hashOut, id);
        Struct_1403d34a0* buckets = (Struct_1403d34a0*)this->refAliasMap.entries;
        if (buckets) {
            Struct_1403d4fa0_e* e = (Struct_1403d4fa0_e*)lookup((char*)buckets, this->refAliasMap.capacity, (char*)this->refAliasMap.sentinel, hashOut, id);
            if (e) stored = e->count;
        }
    }

    if (stored != curHandle) {
        this->ClearRefAlias(q);

        Struct_1403d4fa0_arr* arr = (Struct_1403d4fa0_arr*)&this->promotedRefs;  // BSTArray<u32> {data, cap, size}
        unsigned size = arr->size;
        unsigned idx = 0xffffffffu;
        unsigned i = 0;
        bool add = true;
        if (size) {
            for (;;) {
                if (idx != 0xffffffffu) {
                    add = false;
                    break;
                }
                if (*(unsigned*)(*(char**)arr + 4ULL * i) == curHandle) idx = i;
                if (++i >= size) {
                    if (idx != 0xffffffffu) add = false;
                    break;
                }
            }
        }
        if (add) {
            AllocFunctor f;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = (char*)arr;
            unsigned n = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 4);
            if (n != 0xffffffffu)
                *(unsigned*)(*(char**)arr + 4ULL * n) = curHandle;
            BGSDynamicPersistenceManager_pInstance->PromoteReference(ref, this);
        }

        unsigned stageArg = stage;  // rbp+0x48 (home slot of edx)
        BSTScatterTable_u32_u32_insert_or_assign((char*)SCATTER_BODY(&this->refAliasMap), &stageArg, &curHandle, scratch);
        hashOut = curHandle;
        q->ClearAliasedRef(&hashOut);

        if (*(unsigned char*)&q->flags & 1) {
            unsigned key = ref->formID;
            BSCRC32_CRC_4Bytes(&hashOut, key);
            unsigned count = 0;
            if (g_TESQuest_pNode16_2) {
                Struct_1403d4fa0_e* e = (Struct_1403d4fa0_e*)lookup(g_TESQuest_pNode16_2, g_TESQuest_int, g_TESQuest_pNode16, hashOut, key);
                if (e) count = e->count;
            }
            hashOut = count + 1;
            unsigned key2 = ref->formID;
            BSTScatterTable_int_int_InsertOrAssign(TESQuest_ReservedFormMap, &key2, &hashOut, scratch);
        }

        if ((q->flags >> 8) & 1) {
            long long a = this->FindAliasByID(this->currentInstanceID);
            if (a) {
                BGSQuestInstanceText_UpdateValueForAlias((void*)a, q, this);
                BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach((char*)&this->aliases, scratch);
            }
        }

        unsigned cnt = this->scenes.size;
        if (cnt) {
            char** p = (char**)this->scenes.data;
            char** end = p + cnt;
            for (; p != end; ++p) {
                BGSScene* l = (BGSScene*)(*p);
                if (l && *(unsigned char*)&l->isPlaying)
                    BGSScene_RestartActiveActionForAlias(l, stage);
            }
        }
    }
}
