// name: MemoryManager::FindOrInsertLockedEntry  // src: GUESS (confidence: low) (takes write lock, hashes key from request+0x30, allocates 0x70 node on miss, inserts, unlocks)
// sub_1408127e0: lock this+0x30, look up key a2->+0x30 in hash table this+0x28, create+insert on miss, call sub_140811d10, unlock.
#include "types/Struct_140811630.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1408127e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408127e0_self {
    unsigned char _pad_0[0x8];
    unsigned char reservations[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408127e0_self) == 0x38, "Struct_1408127e0_self layout");
}

namespace {
// Struct_1408127e0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408127e0_request {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned int key;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408127e0_request) == 0x34, "Struct_1408127e0_request layout");
}

namespace {
struct Struct_1408127e0_entry;
}

// Opaque_1408127e0_bucketArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408127e0_bucketArray;

namespace {
// Struct_1408127e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408127e0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reservation;                        // 08  src: GUESS (medium)
    Struct_1408127e0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408127e0_entry) == 0x18, "Struct_1408127e0_entry layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void BSCRC32_CRC_4Bytes(void* out /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */);  // 140ce2570: CRC32Calculator::Hash32
extern "C" void BSReadWriteLock_LockForWrite(void* lock /* src: GUESS (low) */);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (low) */);  // 140ce3520: BSReadWriteLock::UnlockForWrite
extern "C" void* CombatCoverReservation_ctor(void* p /* src: GUESS (low) */, const void* q /* src: GUESS (low) */);  // 140811630: AllocationRecord::AllocationRecord
extern "C" bool CombatCoverReservation_ReserveCover(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 140811d10: TryInsertTargetIntoRangeSlot
extern "C" void BSTHashMap_Insert_12900(clib::BSTScatterTableBody* self /* src: GUESS (low) */, unsigned* key /* src: GUESS (low) */, char** a /* src: GUESS (low) */, void** b /* src: GUESS (low) */);  // 140812900: BSTHashMap::Insert

namespace {
struct LockGuard {
    char* p;  // src: GUESS (medium) lock address kept for unlock
    LockGuard(char* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

extern "C" bool sub_1408127e0(clib::BSTScatterTable* self /* src: GUESS (medium) */, Struct_1408127e0_request* request /* src: GUESS (low) */) {
    LockGuard g((char*)((Struct_1408127e0_self*)self)->lock);
    unsigned key = request->key;  // src: GUESS (medium)
    clib::BSTScatterTableBody* tableBase = (clib::BSTScatterTableBody*)((Struct_1408127e0_self*)self)->reservations;  // src: GUESS (low) [retyped tableBase -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    Struct_140811630* hashOrAlloc;  // src: GUESS (low) reused for hash value, then new allocation
    BSCRC32_CRC_4Bytes(&hashOrAlloc, key);
    char* found = 0;  // src: GUESS (medium)
    Opaque_1408127e0_bucketArray* bucketArray = (Opaque_1408127e0_bucketArray*)self->entries;  // src: GUESS (medium)
    if (bucketArray) {
        unsigned long long bucketIndex = (self->capacity - 1) & *(unsigned*)&hashOrAlloc;  // src: GUESS (low)
        Struct_1408127e0_entry* entry = &((Struct_1408127e0_entry*)bucketArray)[bucketIndex];  // src: GUESS (low)
        while (entry->next != nullptr) {
            if (entry->key == key) {
                found = (char*)entry->reservation;
                goto LABEL_13;
            }
            entry = entry->next;
            if ((char*)entry == (char*)self->sentinel) break;
        }
    }
    // Lazily initialise the global once-flag before allocating a new node.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    hashOrAlloc = (Struct_140811630*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);
    if (hashOrAlloc)
        found = (char*)CombatCoverReservation_ctor(hashOrAlloc, &request->unk10);
    else
        found = 0;
    Struct_140811630* foundCopy = (Struct_140811630*)found;  // src: GUESS (low)
    unsigned keyCopy = request->key;  // src: GUESS (low)
    BSTHashMap_Insert_12900(tableBase, &keyCopy, (char**)&foundCopy, (void**)&hashOrAlloc);
LABEL_13:
    bool result = CombatCoverReservation_ReserveCover(found, (char*)request);  // src: GUESS (medium)
    return result;
}
