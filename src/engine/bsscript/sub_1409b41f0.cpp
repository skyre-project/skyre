// name: BSScript::Internal::VirtualMachine::FindLockedBucketPair  // src: GUESS (confidence: low) (spin-locks self+0xA0, hashes key into bucket array, refcounts hit entry, copies two fixed strings ou)
// sub_1409b41f0: locked hash-bucket lookup by id; refs match, writes two out-pointers, returns found flag
#include "types/Struct_1409b40a0.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1409b41f0_outFirst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b41f0_outFirst;

// Opaque_1409b41f0_outSecond: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b41f0_outSecond;

namespace {
struct Struct_1409b41f0_bucket;
}

namespace {
// Struct_1409b41f0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b41f0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entry;                        // 08  src: GUESS (low)
    Struct_1409b41f0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b41f0_bucket) == 0x18, "Struct_1409b41f0_bucket layout");
}

namespace {
// Struct_1409b41f0_foundRef_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b41f0_foundRef::unk10; class not known)
struct Struct_1409b41f0_foundRef_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b41f0_foundRef_unk10) == 0x18, "Struct_1409b41f0_foundRef_unk10 layout");
}

namespace {
// Struct_1409b41f0_foundRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b41f0_foundRef {
    unsigned char _pad_0[0x10];
    Struct_1409b41f0_foundRef_unk10* fragment;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b41f0_foundRef) == 0x18, "Struct_1409b41f0_foundRef layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0

extern "C" bool sub_1409b41f0(Struct_1409b40a0* self /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */, Opaque_1409b41f0_outFirst* outFirst /* src: GUESS (medium) */, Opaque_1409b41f0_outSecond* outSecond /* src: GUESS (medium) */) {
    unsigned char found;  // src: GUESS (medium) (set when a live entry is found)
    char** srcA;  // src: GUESS (medium) (value written to outFirst)
    char** srcB;  // src: GUESS (medium) (value written to outSecond)
    Struct_1409b41f0_foundRef* foundRef = 0;  // src: GUESS (medium) (ref-counted entry, released at end)
    unsigned* lock = &self->lock;  // src: GUESS (high) (spin lock at +0xA0)
    unsigned hash;  // src: GUESS (medium) (bucket hash of key)
    Struct_1409b41f0_bucket* bucket;  // src: GUESS (medium) (current bucket entry)
    bool atEnd;  // src: GUESS (medium) (chain end reached)

    BSRecursiveLock_Lock(lock, 0);
    BSCRC32_CRC_4Bytes(&hash, key);
    char* table = (char*)self->map.entries;  // src: GUESS (medium) (bucket array)
    if (table) {
        bucket = &((Struct_1409b41f0_bucket*)table)[(unsigned long long)(hash & (self->map.capacity - 1))];
        for (atEnd = bucket->next == nullptr; !atEnd; atEnd = (char*)bucket == (char*)self->map.sentinel) {
            if (bucket->key == key) {
                volatile long* refCount = (volatile long*)bucket->entry;  // src: GUESS (medium) (intrusive refcount)
                if (refCount) {
                    foundRef = (Struct_1409b41f0_foundRef*)refCount;
                    _InterlockedIncrement(refCount);
                    ReleaseRefCountedObject_b90e0(0);
                    char* target = (char*)foundRef->fragment;  // src: GUESS (medium) (object held by the entry)
                    if (target) {
                        found = 1;
                        srcA = (char**)&((Struct_1409b41f0_foundRef_unk10*)target)->unk08[0];
                        goto LABEL_10;
                    }
                }
                break;
            }
            bucket = bucket->next;
        }
    }
    found = 0;
    srcA = (char**)GetEmptyUserEvent();
LABEL_10:
    BSFixedString_assign_b11e0(outFirst, srcA);
    if (found)
        srcB = (char**)&foundRef->fragment->unk10;
    else
        srcB = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(outSecond, srcB);
    ReleaseRefCountedObject_b90e0(foundRef);
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    return found != 0;
}
