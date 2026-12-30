// name: HashCache_GetValueByKey  // src: GUESS (confidence: low) (locks obj+0x1090, CRC32-hashes a 64-bit key, walks a bucket chain, returns entry+0x40 with a refcoun)
#include "polymorphic_object.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140ec3aa0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411f3ed0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3ed0_entry {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    unsigned char payload[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3ed0_entry) == 0x48, "Struct_1411f3ed0_entry layout");
}

namespace {
// Struct_1411f3ed0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3ed0_held {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long payload;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3ed0_held) == 0x48, "Struct_1411f3ed0_held layout");
}

namespace {
// Struct_1411f3ed0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f3ed0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3ed0_node) == 0x18, "Struct_1411f3ed0_node layout");
}
// Lock-protected hash lookup at obj+0x1090/0x10C0: pins the entry value for *a2 and returns its +0x40 field.
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct Unlocker {
    unsigned* lock;
    Unlocker(unsigned* l) : lock(l) {}
    ~Unlocker() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
}

extern "C" long long sub_1411f3ed0(Struct_1411f2e50* mgr /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    Struct_140ec3aa0* obj = (Struct_140ec3aa0*)mgr->impl;  // src: GUESS (medium) owner object whose +0x1090 lock guards the table
    Unlocker lockGuard((unsigned*)&obj->requestMapLock[0]);  // src: GUESS (high) RAII guard that unlocks on every return path
    BSReadWriteLock_LockForRead(&obj->requestMapLock[0]);
    long long result = 0;  // src: GUESS (medium) return value taken from entry +0x40
    Struct_1411f3ed0_held* held = 0;  // src: GUESS (high) entry with an extra reference held until return
    unsigned long long key = *keyPtr;  // src: GUESS (medium) 64-bit lookup key read from *keyPtr
    unsigned hash;  // src: GUESS (medium) CRC32 of key, used to pick the bucket
    BSCRC32_CRC_8Bytes(&hash, key);
    char* table = (char*)obj->requestMapEntries;  // src: GUESS (medium) bucket array
    if (table) {
        // bucket index = (bucket count - 1) & hash; each bucket is 0x18 bytes
        Struct_1411f3ed0_node* node = &((Struct_1411f3ed0_node*)table)[((unsigned long long)(obj->requestMapCapacity - 1) & (unsigned long long)hash)];  // src: GUESS (medium) current chain node in the selected bucket
        bool chainEnd = node->next == nullptr;  // src: GUESS (low) end-of-chain flag
        while (!chainEnd) {
            if (node->key == key) {
                Struct_1411f3ed0_entry* entry = (Struct_1411f3ed0_entry*)node->mappedValue;  // src: GUESS (medium) matched entry pointer
                if (entry) {
                    held = (Struct_1411f3ed0_held*)entry;
                    _InterlockedIncrement((volatile long*)&entry->refCount);  // take a reference before releasing the lock
                }
                result = held->payload;
                break;
            }
            node = (Struct_1411f3ed0_node*)node->next;
            chainEnd = (char*)node == (char*)obj->requestMapSentinel;
        }
    }
    if (held) {
        // drop the reference; the last release calls the object's virtual slot 0
        if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
    return result;
}
