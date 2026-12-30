// SkyrimScript__HandlePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__HandlePolicy.h
#include "types/SkyrimScript__HandlePolicy.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ba4a0_cursor: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409ba4a0_cursor {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned char isPersist;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];          // 09
};
}

// Opaque_1409ba4a0_guardA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ba4a0_guardA;

// Opaque_1409ba4a0_guardB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ba4a0_guardB;
namespace {
// Struct_1409ba4a0_liveTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ba4a0_liveTable {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x4];           // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ba4a0_liveTable) == 0x30, "Struct_1409ba4a0_liveTable layout");
}
namespace {
// Struct_1409ba4a0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ba4a0_e {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned char isPersist;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ba4a0_e) == 0x18, "Struct_1409ba4a0_e layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BGSDynamicPersistenceManager_ProcessPendingReferences(void* self);  // 1409bad10
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSTHashMap_Erase_bbb20(void* self, unsigned long long* keyPtr);  // 1409bbb20
extern "C" bool ScatterTable_Insert_bb160(void* self, const uint64_t* key, const uint8_t* val);  // 1409bb160
extern "C" void BSTHashMap_unsigned_int64_bool_dtor(char* self);  // 1409bb380
extern "C" char DAT_1420bca00[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Local {
    unsigned pad0;
    unsigned cap;
    unsigned freeCnt;
    unsigned last;
    char* sentinel;
    unsigned long long pad18;
    char* entries;
};

inline void ReleaseGuard(void* g) {
    unsigned* lock = (unsigned*)g;
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
}
}

// sub_1409ba4a0  name: SkyrimScript::HandlePolicy::UpdatePersistence  // src: LE_MAP (?UpdatePersistence@HandlePolicy@SkyrimScript@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 3.2)
// sub_1409ba4a0: drains a pending (uint64 key -> bool) scatter table owned by policy (policy+0x48 = table {+4 capacity, +8 free count,
// +0xc last free, +0x10 sentinel, +0x20 entries, 0x18-byte entries {key +0, val +8, next +0x10}}; lock at policy+8).
// Under the lock the table is moved into a local, the lock is dropped and the local is processed by sub_1409bad10 (which
// erases the handled entries).  Entries left over are merged back: if the live table is still empty the local is swapped in,
// otherwise every leftover entry is inserted into / updated in the live table (policy+0x40 view).  Runs with alloc tag 0x14.
// Returns the previous alloc tag.
unsigned SkyrimScript__HandlePolicy::DrainPendingTable() {
    SKD_FN(1409ba4a0);
    SkyrimScript__HandlePolicy* const self_ = this;
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x14;
    Opaque_1409ba4a0_guardA* guardA = 0;
    BSAutoLock_BSSpinLock_ctor((void**)&guardA, (volatile unsigned long*)&this->handleLock);
    Local L;
    L.cap = self_->pendingPersistChanges.capacity;
    self_->pendingPersistChanges.capacity = 0;
    L.freeCnt = self_->pendingPersistChanges.free;
    self_->pendingPersistChanges.free = 0;
    L.last = self_->pendingPersistChanges.good;
    self_->pendingPersistChanges.good = 0;
    L.sentinel = (char*)self_->pendingPersistChanges.sentinel;
    self_->pendingPersistChanges.sentinel = g_SkyrimScript_HandlePolicy_UpdatePersistence_data;
    L.entries = (char*)self_->pendingPersistChanges.entries;
    self_->pendingPersistChanges.entries = nullptr;
    ReleaseGuard(guardA);

    char scratch[8];
    (void)scratch;
    BGSDynamicPersistenceManager_ProcessPendingReferences(&L);
    unsigned count = L.cap;  // src: GUESS (medium) -- processed entry count
    unsigned freeCount = L.freeCnt;  // src: GUESS (medium) -- free count after processing
    if (count != freeCount) {
        Opaque_1409ba4a0_guardB* guardB = 0;
        BSAutoLock_BSSpinLock_ctor((void**)&guardB, (volatile unsigned long*)&this->handleLock);
        unsigned liveCap = self_->pendingPersistChanges.capacity;  // src: GUESS (medium)
        if (liveCap == self_->pendingPersistChanges.free) {
            self_->pendingPersistChanges.capacity = count;
            L.cap = liveCap;
            unsigned oldFree = self_->pendingPersistChanges.free;  // src: GUESS (medium)
            self_->pendingPersistChanges.free = freeCount;
            L.freeCnt = oldFree;
            liveCap = self_->pendingPersistChanges.good;
            self_->pendingPersistChanges.good = L.last;
            L.last = liveCap;
            char* sc = (char*)self_->pendingPersistChanges.sentinel;
            self_->pendingPersistChanges.sentinel = L.sentinel;
            L.sentinel = sc;
            char* en = (char*)self_->pendingPersistChanges.entries;
            self_->pendingPersistChanges.entries = L.entries;
            L.entries = en;
        } else {
            Struct_1409ba4a0_liveTable* liveTable = (Struct_1409ba4a0_liveTable*)&this->pendingPersistChanges;  // src: GUESS (medium) -- live table view
            char* cursor = L.entries;  // src: GUESS (medium) -- walks leftover entries
            if (!cursor) {
                count = 0;
                L.cap = 0;
            } else {
                unsigned remaining = count;  // src: GUESS (medium)
                if (count) {
                    cursor += 0x10;
                    do {
                        --remaining;
                        if (*(unsigned long long*)cursor != 0) {
                            uint8_t val = *(uint8_t*)&((Struct_1409ba4a0_cursor*)cursor)[-1].isPersist;
                            unsigned long long key = ((Struct_1409ba4a0_cursor*)cursor)[-1].handle;
                            unsigned hash;
                            BSCRC32_CRC_8Bytes(&hash, key);
                            char* tbl = (char*)liveTable->table;
                            bool found = false;
                            if (tbl) {
                                unsigned long long idx = (unsigned long long)(liveTable->capacity - 1) & (unsigned long long)hash;
                                Struct_1409ba4a0_e* e = &((Struct_1409ba4a0_e*)tbl)[idx];
                                if (e->next != nullptr) {
                                    for (;;) {
                                        if (e->handle == key) {
                                            if (e->isPersist != val)
                                                BSTHashMap_Erase_bbb20(liveTable, &key);
                                            found = true;
                                            break;
                                        }
                                        e = (Struct_1409ba4a0_e*)e->next;
                                        if ((char*)e == (char*)liveTable->sentinel)
                                            break;
                                    }
                                }
                            }
                            if (!found)
                                ScatterTable_Insert_bb160(&liveTable->tableBody, &key, &val);
                            *(unsigned long long*)cursor = 0;
                        }
                        cursor += 0x18;
                    } while (remaining);
                }
            }
            L.freeCnt = count;
            L.last = count;
        }
        ReleaseGuard(guardB);
    }
    BSTHashMap_unsigned_int64_bool_dtor((char*)&L);
    core1_tlsAllocTag = savedTag;
    return savedTag;
}
