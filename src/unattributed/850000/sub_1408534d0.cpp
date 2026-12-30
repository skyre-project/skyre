// name: UnsetRefBitInLockedTable  // src: GUESS (confidence: low) (locks self+0x18, looks up key in scatter table, clears one bit in mask, then calls insert_or_assign)
// sub_1408534d0: lock-guarded hash-bucket lookup (key from a2 or global) that dispatches to sub_140854650 on a bit-mask hit.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
struct Struct_1408534d0_entry;
}

namespace {
// Struct_1408534d0_bucketTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408534d0_bucketTable {
    unsigned char _pad_0[0x8];
    unsigned char handleMap[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    Struct_1408534d0_entry* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408534d0_bucketTable) == 0x30, "Struct_1408534d0_bucketTable layout");
}

namespace {
// Struct_1408534d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408534d0_entry {
    unsigned int refHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mask;                    // 08  src: GUESS (low)
    Struct_1408534d0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408534d0_entry) == 0x18, "Struct_1408534d0_entry layout");
}

namespace {
// Struct_1408534d0_self: the locked owner: a lock word at +0x18 and the bucket table pointer at +0x20; src: SHAPE (class not known)
struct Struct_1408534d0_self {
    unsigned char _pad_0[0x18];
    volatile unsigned long lock;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    Struct_1408534d0_bucketTable* bucketTable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408534d0_self) == 0x28, "Struct_1408534d0_self layout");
}

extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSTScatterTable_int_T_insert_or_assign(void* m, const void* key, void* val, void* out);  // 140854650
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct LockRelease {
    volatile unsigned long* p;  // src: GUESS (low) lock pointer to release on scope exit
    ~LockRelease() {
        if (p) BSReadWriteLock_UnlockForWrite((void*)p);
    }
};
}

extern "C" void sub_1408534d0(Struct_1408534d0_self* self /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, unsigned* bitIndex /* src: GUESS (low) */) {
    volatile unsigned long* lock = &self->lock;  // src: GUESS (medium) lock word at +0x18
    BSReadWriteLock_LockForWrite((void*)lock);
    LockRelease rel = {lock};  // src: GUESS (medium) RAII guard that unlocks on return
    unsigned key;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned keyValue;  // src: GUESS (medium)
    u64 newMask;  // src: GUESS (medium)
    if (!refr || (refr->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&keyValue, refr);
        key = keyValue;
    } else {
        key = BSUntypedPointerHandle_16_10_hNull;
        keyValue = key;
    }
    Struct_1408534d0_bucketTable* bucketTable = self->bucketTable;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    Struct_1408534d0_entry* buckets = bucketTable->buckets;  // src: GUESS (medium)
    if (buckets) {
        u64 bucketIdx = hash & (bucketTable->capacity - 1);  // src: GUESS (medium)
        Struct_1408534d0_entry* entry = &buckets[bucketIdx];  // src: GUESS (medium)
        for (bool done = entry->next == nullptr; !done; done = (char*)entry == (char*)bucketTable->endSentinel) {  // src: GUESS (medium) chain-walk termination flag
            if (entry->refHandle == key) {
                s64 mask = entry->mask;  // src: GUESS (medium) bit mask of hit
                s64 bit = 1LL << *bitIndex;  // src: GUESS (medium)
                if ((bit & mask) != 0) {
                    newMask = mask & ~bit;
                    BSTScatterTable_int_T_insert_or_assign(&bucketTable->handleMap, &keyValue, &newMask, &hash);
                }
                break;
            }
            entry = entry->next;
        }
    }
}
