// name: BSScript::Internal::VirtualMachine::LookupEntryStrings  // src: GUESS (confidence: low) (lock-guarded hash bucket walk by key, refcounted entry, copies two BSFixedString out-slots, returns )
// Lock-guarded hash-table lookup by key a2; fills two out-slots from the found entry; returns found flag.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b4340_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4340_entry {
    unsigned char _pad_0[0x18];
    unsigned char fragmentMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4340_entry) == 0x20, "Struct_1409b4340_entry layout");
}

namespace {
// Struct_1409b4340_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4340_refHolder {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4340_refHolder) == 0x18, "Struct_1409b4340_refHolder layout");
}

namespace {
// Struct_1409b4340_lockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4340_lockPtr {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4340_lockPtr) == 0x8, "Struct_1409b4340_lockPtr layout");
}

namespace {
// Struct_1409b4340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b4340_a1 {
    unsigned char _pad_0[0x7C];
    unsigned int capacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;                        // 98  src: GUESS (low)
    unsigned char lock[0x1];           // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4340_a1) == 0xA8, "Struct_1409b4340_a1 layout");
}

namespace {
// Struct_1409b4340_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b4340_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* fragmentHolder;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4340_node) == 0x18, "Struct_1409b4340_node layout");
}

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" bool BSTHashMap_Lookup_b7600(char* table, unsigned* key, volatile long** out_value);  // 1409b7600
struct BSStringPool__Entry;
#include "types/_nested.h"
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0

extern "C" __int64 sub_1409b4340(Struct_1409b4340_a1* table /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */, int subKey /* src: GUESS (medium) */, __int64 outFirst /* src: GUESS (low) */, __int64 outSecond /* src: GUESS (low) */) {
    int keyCopy = subKey;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {foundRecord +0x0, lockSlot +0x8, entryRef +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v22[0x0 + 0x20];
    using slf_v22_t0 = __int64;
    slf_v22_t0& foundRecord = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v22_t0) <= 0x8, "splitlocal_fix: foundRecord overruns its retail slot");
    using slf_v22_t1 = char*;
    slf_v22_t1& lockSlot = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v22_t1) <= 0x8, "splitlocal_fix: lockSlot overruns its retail slot");
    using slf_v22_t2 = volatile signed __int32*;
    slf_v22_t2& entryRef = *reinterpret_cast<slf_v22_t2*>(slf_v22 + 0x0 + 0x10);  // src: GUESS (medium)
    static_assert(sizeof(slf_v22_t2) <= 0x8, "splitlocal_fix: entryRef overruns its retail slot");
    lockSlot = (char*)&table->lock;
    Struct_1409b4340_lockPtr* lockPtr = (Struct_1409b4340_lockPtr*)lockSlot;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lockSlot, 0);
    volatile Struct_1409b4340_entry* entry = nullptr;  // src: GUESS (medium)
    entryRef = nullptr;
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    bool hit = false;  // src: GUESS (medium)
    if (buckets) {
        Struct_1409b4340_node* node = &((Struct_1409b4340_node*)buckets)[(unsigned long long)(hash & (table->capacity - 1))];  // src: GUESS (medium)
        bool i = (node->next == nullptr);
        for (; !i; i = ((char*)node == (char*)table->sentinel)) {
            if (node->key == key) {
                volatile signed __int32* refCount = (volatile int*)node->fragmentHolder;  // src: GUESS (medium)
                if (!refCount)
                    break;
                entry = (Struct_1409b4340_entry*)refCount;
                _InterlockedIncrement((volatile long*)refCount);
                entryRef = refCount;
                ReleaseRefCountedObject_b90e0(nullptr);
                hit = true;
                lockPtr = (Struct_1409b4340_lockPtr*)lockSlot;
                goto LABEL_9;
            }
            node = (Struct_1409b4340_node*)node->next;
        }
    }
LABEL_9:
    volatile Struct_1409b4340_refHolder* refHolder = nullptr;  // src: GUESS (medium)
    foundRecord = 0;
    unsigned char found;  // src: GUESS (medium)
    char** firstSrc;  // src: GUESS (medium)
    if (hit && (BSTHashMap_Lookup_b7600((char*)&entry->fragmentMap, (unsigned*)&keyCopy, (volatile long**)&foundRecord), refHolder = (Struct_1409b4340_refHolder*)foundRecord, true) && foundRecord) {
        found = 1;
        firstSrc = (char**)(foundRecord + 8);
    } else {
        found = 0;
        firstSrc = (char**)GetEmptyUserEvent();
    }
    BSFixedString_assign_b11e0((char**)outFirst, firstSrc);
    char** secondSrc;  // src: GUESS (medium)
    if (found)
        secondSrc = (char**)&refHolder->unk10;
    else
        secondSrc = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0((char**)outSecond, secondSrc);
    if (refHolder) {
        if (_InterlockedExchangeAdd((volatile long*)refHolder, -1) == 1) {
            __int64 record = foundRecord;  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)(record + 0x10));
            BSFixedString_Release((clib::BSFixedString*)(record + 8));
            operator_delete_sized((void*)record, 0x18);
        }
        entry = (Struct_1409b4340_entry*)entryRef;
        lockPtr = (Struct_1409b4340_lockPtr*)lockSlot;
    }
    ReleaseRefCountedObject_b90e0((void*)entry);
    if (lockPtr) {
        _mm_lfence();
        if (lockPtr->ownerThread == GetCurrentThreadId()) {
            if (lockPtr->lockCount == 1) {
                lockPtr->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockPtr->lockCount);
            }
        }
    }
    return found;  // src: GUESS (low)
}
