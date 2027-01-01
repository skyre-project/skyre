// name: BSScript::Internal::VirtualMachine::LookupLockedObjectEntry  // src: GUESS (confidence: low) (takes a spinlock at a1+0xD8, hashes key a2 into a chained table, refcounts the found node, and copie)
// Locked hash-table lookup by key a2: fills a3/a4 with entry or fallback pointers, returns found flag.
#include "types/_nested.h"
#include "types/Struct_1409b4dd0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b4f30_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4f30_value {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4f30_value) == 0x10, "Struct_1409b4f30_value layout");
}

namespace {
struct Struct_1409b4f30_entry;
struct Struct_1409b4f30_node;
}

namespace {
// Struct_1409b4f30_entry_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b4f30_entry::unk10; class not known)
struct Struct_1409b4f30_entry_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4f30_entry_unk10) == 0x18, "Struct_1409b4f30_entry_unk10 layout");
}

namespace {
// Struct_1409b4f30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4f30_entry {
    unsigned char _pad_0[0x10];
    Struct_1409b4f30_entry_unk10* fragment;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b4f30_entry) == 0x18, "Struct_1409b4f30_entry layout");
}

namespace {
// Struct_1409b4f30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4f30_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1409b4f30_entry* entry;      // 08  src: GUESS (low)
    Struct_1409b4f30_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4f30_node) == 0x18, "Struct_1409b4f30_node layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000

namespace {
struct LockRel {
    char* p;
    __forceinline ~LockRel() {
        if (p) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)p)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

extern "C" long long sub_1409b4f30(Struct_1409b4dd0* self /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */, char** foundOut /* src: GUESS (medium) */, char** fallbackOut /* src: GUESS (medium) */) {
    LockRel lockGuard;  // src: GUESS (medium) RAII release of the spinlock
    char* lockPtr;  // src: GUESS (medium) address of the spinlock at self+0xD8
    Struct_1409b4f30_entry* entry;  // src: GUESS (medium) matched hash-table entry
    char* bucketArray;  // src: GUESS (medium) bucket table base at self+0xD0
    Struct_1409b4f30_node* node;  // src: GUESS (medium) current chain node
    bool atChainEnd;  // src: GUESS (medium) loop termination flag
    volatile long* refCount;  // src: GUESS (medium) refcount of the matched entry
    Struct_1409b4f30_value* value;  // src: GUESS (medium) value stored in the entry
    unsigned char found;  // src: GUESS (medium) lookup success flag
    char** foundSrc;  // src: GUESS (medium) source for foundOut
    char** fallbackSrc;  // src: GUESS (medium) source for fallbackOut
    unsigned hash;  // src: GUESS (medium) CRC32 hash of key

    lockGuard.p = 0;
    lockPtr = (char*)&self->lock;
    BSRecursiveLock_Lock(&self->lock, 0);
    lockGuard.p = lockPtr;
    entry = 0;
    BSCRC32_CRC_4Bytes(&hash, key);
    bucketArray = (char*)self->map.entries;
    if (bucketArray) {
        node = &((Struct_1409b4f30_node*)bucketArray)[(unsigned long long)((self->map.capacity - 1) & hash)];
        for (atChainEnd = (node->next == nullptr); !atChainEnd; atChainEnd = ((char*)node == (char*)self->map.sentinel)) {
            if (node->key == key) {
                refCount = (volatile long*)node->entry;
                if (refCount) {
                    entry = node->entry;
                    _InterlockedIncrement(refCount);
                    BSTSmartPointerIntrusiveRefCount_Release_b9000(0);
                    value = (Struct_1409b4f30_value*)entry->fragment;
                    lockPtr = lockGuard.p;
                    if (value) {
                        found = 1;
                        foundSrc = (char**)&value->unk08;
                        goto LABEL_10;
                    }
                }
                break;
            }
            node = node->next;
        }
    }
    found = 0;
    foundSrc = (char**)GetEmptyUserEvent();
LABEL_10:
    BSFixedString_assign_b11e0(foundOut, foundSrc);
    if (found)
        fallbackSrc = (char**)&entry->fragment->unk10;
    else
        fallbackSrc = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(fallbackOut, fallbackSrc);
    BSTSmartPointerIntrusiveRefCount_Release_b9000(entry);
    return found;  // src: GUESS (low)
}
