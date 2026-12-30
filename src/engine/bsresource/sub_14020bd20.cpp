// name: BSResource::EntryDB::GetOrCreateEntry  // src: GUESS (confidence: medium) (seqlock reader lock, map probe on key, refcount bump on hit, create-on-miss via loader)
// sub_14020bd20 -- look up (and lazily create) a cache entry for key param_2 in the table at
// param_1+0x40. When param_4 is clear it takes the reader lock (a seqlock-style CAS spin on the
// +0x5c counter with Sleep back-off), probes the map (sub_14020cde0); a hit whose id (+8 low dword)
// and handle (+0) match bumps the entry refcount (+0xc) and the live count (+0x54). On a miss it
// builds the entry under a scoped loader (sub_140ec7ef0/sub_140ec8700/sub_140ec87d0 + dtor
// sub_140eca220 = BSResource::ResourceSlotArray::~ResourceSlotArray) via sub_14020b450. Stores the result in *param_3 and returns whether it is non-null.
#include "types/Struct_14020b970.h"
#include "field_vcall_dyn_cast.h"
#include "types/BPlusTreeCursorState.h"
#include "global_names.h"  // global names
#include "types/Struct_140ec8d00.h"

namespace {
// Struct_14020bd20_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14020bd20_a0 {
    unsigned char _pad_0[0x8];
    long long directoryHash;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14020bd20_entry_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_14020bd20_entry_b {
    long long fileKey;                    // 00  src: GUESS (medium)
    long long directoryHash;                    // 08  src: GUESS (medium)
};
}
struct BPlusTreeCursorState;

namespace {
// Struct_14020bd20_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020bd20_entry_2 {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020bd20_entry_2) == 0x10, "Struct_14020bd20_entry_2 layout");
}

namespace {
struct Struct_14020bd20_entry;
struct Struct_14020bd20_loaderEntry;
}

namespace {
// Struct_14020bd20_loaderEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020bd20_loaderEntry {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_14020bd20_loaderEntry) == 0x28, "Struct_14020bd20_loaderEntry layout");
}

namespace {
// Struct_14020bd20_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020bd20_outEntry {
    Struct_14020bd20_loaderEntry* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020bd20_outEntry) == 0x8, "Struct_14020bd20_outEntry layout");
}

namespace {
// Struct_14020bd20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020bd20_slot {
    Struct_14020bd20_entry* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020bd20_slot) == 0x8, "Struct_14020bd20_slot layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" char DAT_142077698[];
extern "C" long long BSScatterTable_FindKeyOrFreeSlot(void*, void*, void*);  // 14020cde0
extern "C" void* BSResource_EntryDB_FindOrCreateEntry_0b450(void*, void*);  // 14020b450
extern "C" char* BSResource_ScopedGlobalRef_ctor(void*);  // 140ec7ef0
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState*, void*, void*);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState*, void*, void*, void*);  // 140ec87d0
extern "C" void sub_140eca220(void*);

extern "C" bool sub_14020bd20(Struct_14020b970* cacheBase /* src: GUESS (medium) */,
                              long long* key /* src: GUESS (medium) */,
                              Struct_14020bd20_outEntry* outEntry /* src: GUESS (medium) */,
                              char skipLock /* src: GUESS (medium) */) {
    long long* result;  // src: GUESS (medium)
    if (skipLock == 0) {
        unsigned spinCount = 0;  // src: GUESS (low)
        result = 0;
        unsigned seq = cacheBase->lock;  // src: GUESS (low)
        for (;;) {
            unsigned seqEven = seq & 0x7fffffff;  // src: GUESS (low)
            unsigned prevSeq = _InterlockedCompareExchange((long*)&cacheBase->lock,  // src: GUESS (low)
                                                           seqEven + 1, seqEven);
            bool casOk = (seqEven == prevSeq);  // src: GUESS (low)
            seq = casOk ? seqEven : prevSeq;
            if (casOk) break;
            if (spinCount < 10000) {
                spinCount++;
                Sleep(0);
            } else
                Sleep(1);
        }

        Struct_14020bd20_slot* slot = (Struct_14020bd20_slot*)BSScatterTable_FindKeyOrFreeSlot((void*)&cacheBase->entryMap[0], key, g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry);  // src: GUESS (medium)
        Struct_14020bd20_entry_2* entry;  // src: GUESS (medium)
        if (slot != 0 && (entry = (Struct_14020bd20_entry_2*)slot->entry) != 0 && (long long*)entry != (long long*)g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry &&
            (result = 0, (int)((Struct_14020bd20_entry_b*)entry)->directoryHash == (int)((Struct_14020bd20_a0*)key)->directoryHash && *(long long*)entry == *key)) {
            _InterlockedIncrement((long*)&entry->refCount);
            cacheBase->unk54 = cacheBase->unk54 + 1;
            result = (long long*)entry;
        }
        _InterlockedExchangeAdd((long*)&cacheBase->lock, -1);

        if (result == 0) {
            // ONE 0xc0 object (retail rsp0-0xe8): sub_140ec7ef0 initialises it to +0xc0; loaderBase is its +0x8 part
            alignas(8) char loaderObj[0xc0];  // src: GUESS (medium)
            BPlusTreeCursorState* loaderBase = (BPlusTreeCursorState*)(loaderObj + 8);  // src: GUESS (medium)
            char unusedOut[8];  // src: GUESS (low)
            Struct_14020bd20_loaderEntry* loaderEntry;  // src: GUESS (low)
            BSResource_ScopedGlobalRef_ctor(loaderObj);
            loaderEntry = (Struct_14020bd20_loaderEntry*)result;
            char loaded = BSResource_BPlusTree_Cursor_RefreshEntry(loaderBase, key, &loaderEntry);  // src: GUESS (medium)
            if (loaded != 0) {
                result = (long long*)BSResource_EntryDB_FindOrCreateEntry_0b450((void*)&cacheBase->entryMap[0], key);
                if (*(long long*)&((Struct_140ec8d00*)result)->unk20 == 0) {
                    BSResource_CreateEntryStream(loaderBase, loaderEntry, result + 4, unusedOut);
                }
            }
            sub_140eca220(loaderObj);
        }
    } else {
        result = (long long*)BSResource_EntryDB_FindOrCreateEntry_0b450((void*)&cacheBase->entryMap[0], key);
    }
    *(void**)&outEntry->entry = result;
    return result != 0;
}
