// name: UnsetRefBitInScatterTable  // src: GUESS (confidence: low) (locks scatter table, keys by ref handle, clears one bit via insert_or_assign)
// sub_140852a80: clears a bit in the scatter table entry associated with a form/handle under lock
#include "types/Struct_140851a00.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140852a80_scatter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140852a80_scatter {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* table;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140852a80_scatter) == 0x28, "Struct_140852a80_scatter layout");
}

struct Map;

extern "C" void BSReadWriteLock_LockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce3520
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* out /* src: GUESS (medium) */, TESObjectREFR* handleSource /* src: GUESS (medium) */);  // 14017e4b0
extern "C" void BSCRC32_CRC_4Bytes(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce2570
extern "C" bool BSTScatterTable_int_T_insert_or_assign(Map* m /* src: GUESS (low) */, const int* key /* src: GUESS (medium) */, void* const* val /* src: GUESS (medium) */);  // 140854650

extern "C" uint32_t DAT_14219e55c;

namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l /* src: GUESS (medium) */) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    Entry* next;
};
}  // namespace

extern "C" void sub_140852a80(Struct_140852a80_scatter* scatter /* src: GUESS (low) */, uint32_t* bitIndex /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (high) */) {
    LockGuard guard((char*)&scatter->lock);
    uint32_t key;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&key, ref);
    } else {
        key = BSUntypedPointerHandle_16_10_hNull;
    }

    Struct_140851a00* tbl = (Struct_140851a00*)scatter->table;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hash, key);

    Entry* buckets = (Entry*)tbl->entries;  // src: GUESS (low)
    if (buckets) {
        uint32_t mask = tbl->capacity - 1;  // src: GUESS (low)
        Entry* cur = &buckets[hash & mask];  // src: GUESS (low)
        if (cur->next != nullptr) {
            Entry* sentinel = (Entry*)tbl->sentinel;  // src: GUESS (low)
            do {
                if (cur->key == key) {
                    uint64_t oldVal = cur->val;  // src: GUESS (low)
                    uint64_t bit = 1ULL << *bitIndex;  // src: GUESS (medium)
                    if ((oldVal & bit) != 0) {
                        void* newVal = (void*)(oldVal & ~bit);  // src: GUESS (low)
                        BSTScatterTable_int_T_insert_or_assign((Map*)&((Struct_140851a00*)scatter->table)->targetingMap[0], (const int*)&key, &newVal);
                    }
                    return;
                }
                cur = cur->next;
            } while (cur != sentinel);
        }
    }
}
