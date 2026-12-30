// name: BSScript::Internal::VirtualMachine::LookupCachedNamePair  // src: GUESS (confidence: low) (recursive lock at self+0xA0, hashed bucket chain walk, refcounted entry, two BSFixedString out-slots)
#include "types/_nested.h"
#include "types/Struct_1409b40a0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b40a0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b40a0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b40a0_data) == 0x10, "Struct_1409b40a0_data layout");
}

// Opaque_1409b40a0_outResultSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b40a0_outResultSlot;

// Opaque_1409b40a0_outValueSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b40a0_outValueSlot;

namespace {
// Struct_1409b40a0_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b40a0_entry::unk08; class not known)
struct Struct_1409b40a0_entry_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b40a0_entry_unk08) == 0x18, "Struct_1409b40a0_entry_unk08 layout");
}

namespace {
// Struct_1409b40a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b40a0_entry {
    unsigned char _pad_0[0x8];
    Struct_1409b40a0_entry_unk08* fragment;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b40a0_entry) == 0x10, "Struct_1409b40a0_entry layout");
}

namespace {
// Struct_1409b40a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b40a0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refCounter;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b40a0_node) == 0x18, "Struct_1409b40a0_node layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0

namespace {
struct RecLockGuard {
    char* p;  // src: GUESS (medium) recursive lock word address
    __forceinline ~RecLockGuard() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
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

// Looks up a cached entry by key under a recursive lock; fills two out-slots, returns found flag.
extern "C" bool sub_1409b40a0(Struct_1409b40a0* self /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */,
                              Opaque_1409b40a0_outValueSlot* outValueSlot /* src: GUESS (medium) */, Opaque_1409b40a0_outResultSlot* outResultSlot /* src: GUESS (medium) */) {
    BSRecursiveLock_Lock(&self->unkA0, 0);
    RecLockGuard guard = {(char*)&self->unkA0};  // src: GUESS (medium) lock guard, released on return
    Struct_1409b40a0_entry* entry = 0;  // src: GUESS (medium) cache entry holding a refcount
    unsigned keyHash;  // src: GUESS (medium) hash of key
    unsigned char found = 0;  // src: GUESS (high) lookup success flag
    char** valueSlot;  // src: GUESS (medium) slot holding the found or fallback value
    BSCRC32_CRC_4Bytes(&keyHash, key);
    char* buckets = (char*)self->unk98;  // src: GUESS (medium) bucket array
    if (buckets) {
        unsigned long long bucketIndex = keyHash & (unsigned)(self->unk7C - 1);  // src: GUESS (medium) bucket index
        Struct_1409b40a0_node* node = &((Struct_1409b40a0_node*)buckets)[bucketIndex];  // src: GUESS (medium) current chain node
        bool atEnd = node->next == nullptr;  // src: GUESS (medium) chain walk terminator
        for (; !atEnd; atEnd = (char*)node == (char*)self->unk88) {
            if (node->key == key) {
                volatile long* refCounter = (volatile long*)node->refCounter;  // src: GUESS (medium) refcount of entry
                if (refCounter) {
                    entry = (Struct_1409b40a0_entry*)node->refCounter;
                    _InterlockedIncrement(refCounter);
                    ReleaseRefCountedObject_b90e0(0);
                    Struct_1409b40a0_data* data = (Struct_1409b40a0_data*)entry->fragment;  // src: GUESS (medium) entry payload
                    if (data) {
                        found = 1;
                        valueSlot = (char**)&data->unk08;
                        goto LABEL_10;
                    }
                }
                break;
            }
            node = (Struct_1409b40a0_node*)node->next;
        }
    }
    found = 0;
    valueSlot = (char**)GetEmptyUserEvent();
LABEL_10:
    BSFixedString_assign_b11e0(outValueSlot, valueSlot);
    char** resultSlot;  // src: GUESS (medium) slot for the second out value
    if (found)
        resultSlot = (char**)&entry->fragment->unk10;
    else
        resultSlot = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(outResultSlot, resultSlot);
    ReleaseRefCountedObject_b90e0(entry);
    return found != 0;
}
