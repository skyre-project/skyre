// name: TESForm::GetOrCreateCacheEntry  // src: GUESS (confidence: low) (hashes key into cache buckets, creates entry on miss, then dispatches to sub_1401f9440 or sub_1401f8)
// sub_1401f9880: cache lookup/insert keyed by hash of (a3,a4); dispatches to sub_1401f8d60 or sub_1401f9440.
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include <windows.h>

namespace {
// Struct_1401f9880_newEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f9880_newEntry_2 {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFree[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9880_newEntry_2) == 0x10, "Struct_1401f9880_newEntry_2 layout");
}

namespace {
// Struct_1401f9880_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9880_newEntry {
    unsigned char _pad_0[0x14];
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    char* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9880_newEntry) == 0x30, "Struct_1401f9880_newEntry layout");
}

// Opaque_1401f9880_newEntryCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f9880_newEntryCopy;

namespace {
// Struct_1401f9880_innerForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9880_innerForm {
    unsigned char _pad_0[0x18];
    unsigned char flags;  // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1401f9880_innerForm) == 0x20, "Struct_1401f9880_innerForm layout");
}

namespace {
// Struct_1401f9880_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9880_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9880_bucket) == 0x18, "Struct_1401f9880_bucket layout");
}

namespace {
// Struct_1401f9880_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9880_entry {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFree[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f9880_entry) == 0x38, "Struct_1401f9880_entry layout");
}

namespace {
// Struct_1401f9880_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9880_cache {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x4];           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* persistentForms;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9880_cache) == 0x38, "Struct_1401f9880_cache layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned int sub_1402b9710(char* a, char* b);
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" long long BGSConstructFormsMap_AddForm(void* a, TESForm* b, int c, int d);  // 1401f8d60
extern "C" long long BSTHashMap_Insert_fcc60(void* a, void* b, void* c, void* d);  // 1401fcc60
extern "C" long long BGSConstructCellsMap_AddCellForm_f9440(void* a, TESWorldSpace* b, unsigned c, unsigned d, void* e, int f, int g);  // 1401f9440

extern "C" char DAT_142079200[];
extern "C" char DAT_1420791f8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1401f9880(Struct_1401f9880_cache* cache /* src: GUESS (medium) */, TESWorldSpace* ctx /* src: GUESS (low) */, unsigned int keyLo /* src: GUESS (medium) */, unsigned int keyHi /* src: GUESS (medium) */, char* form /* src: GUESS (medium) */, int paramA /* src: GUESS (low) */, int paramB /* src: GUESS (low) */) {
    TESForm* formArg = (TESForm*)form;  // src: GUESS (medium) original a5, kept for later calls
    Struct_1401f9880_innerForm* innerForm;  // src: GUESS (low) result of vtable slot 0x160
    Struct_1401f9880_innerForm* innerFormChk;  // src: GUESS (low) copy of innerForm for null/flag test
    Struct_1401f9880_entry* entry;  // src: GUESS (medium) cached object at cache+0x30
    unsigned int hashKey;  // src: GUESS (medium) hash of keyLo/keyHi
    char* result;  // src: GUESS (medium) cache entry returned to caller

    // Fast path: form resolves to a valid inner form that is not flagged (bit 1 at +0x18).
    if (form && (innerForm = (Struct_1401f9880_innerForm*)((TESForm*)form)->AsReference2(), (innerFormChk = innerForm) != 0) && TESObjectREFR_GetPermanentlyPersistent((char*)innerForm) && (innerFormChk->flags & 2) == 0) {
        entry = (Struct_1401f9880_entry*)cache->persistentForms;
        if (!entry) {
            // Lazily allocate the per-cache object (0x38 bytes) on first use.
            entry = (Struct_1401f9880_entry*)MemoryManager_Allocate_0b9f0(0x38);
            form = (char*)entry;
            if (entry) {
                (*(unsigned long long*)&entry->capacityAndFree) = 0;
                entry->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
                entry->lastFreeIndex = 0;
                entry->entries = 0;
                entry->flags = 0;
            } else {
                entry = 0;
            }
            cache->persistentForms = entry;
        }
        return BGSConstructFormsMap_AddForm(entry, formArg, paramA, paramB);
    } else {
        // Slow path: hash the key and probe the bucket chain for a matching entry.
        hashKey = sub_1402b9710((char*)(unsigned long long)keyLo, (char*)(unsigned long long)keyHi);
        clib::BSTScatterTableBody* bucketsLock = (clib::BSTScatterTableBody*)&cache->tableBody;  // src: GUESS (low) lock/table header passed to sub_1401fcc60 [retyped bucketsLock -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
        BSCRC32_CRC_4Bytes((unsigned*)&form, hashKey);
        char* buckets = (char*)cache->buckets;  // src: GUESS (medium) bucket array
        Struct_1401f9880_bucket* bucket;  // src: GUESS (medium) current bucket node
        if (buckets && (bucket = (Struct_1401f9880_bucket*)(buckets + 0x18ULL * ((unsigned)(unsigned long long)form & (cache->capacity - 1))),
                        *(char**)&bucket->next)) {
            while (bucket->key != hashKey) {
                bucket = (Struct_1401f9880_bucket*)bucket->next;
                if ((char*)bucket == (char*)cache->sentinel)
                    goto LABEL_15;
            }
            result = (char*)bucket->storedValue;
        } else {
        LABEL_15:
            // Miss: create a new entry; initialize the one-time table if needed.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1401f9880_newEntry* newEntry = (Struct_1401f9880_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) allocation via MemoryManager::GetThreadScrapHeap
            form = (char*)newEntry;
            result = (char*)newEntry;
            if (newEntry) {
                *(unsigned long long*)((Struct_1401f9880_newEntry_2*)newEntry)->capacityAndFree = 0;
                newEntry->lastFreeIndex = 0;
                newEntry->sentinel = g_BGSConstructCellBlocksMap_AddCellForm_data;
                newEntry->entries = 0;
            } else {
                result = 0;
            }
            Opaque_1401f9880_newEntryCopy* newEntryCopy = (Opaque_1401f9880_newEntryCopy*)result;  // src: GUESS (low) copy passed by address to sub_1401fcc60
            BSTHashMap_Insert_fcc60(bucketsLock, &hashKey, &newEntryCopy, &form);
        }
        return BGSConstructCellsMap_AddCellForm_f9440(result, ctx, keyLo, keyHi, formArg, paramA, paramB);
    }
}
