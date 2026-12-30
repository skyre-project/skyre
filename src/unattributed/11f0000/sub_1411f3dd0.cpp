// name: HashTable_ReplaceEntryValue  // src: GUESS (confidence: low) (locks table at +0x1090, finds key's entry, addrefs its value, swaps slot +0x40 and releases old valu)
// Locked hash-table lookup by key: addref entry value, replace its slot with a3, release old value and lock.
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140ec3aa0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1411f3dd0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3dd0_value {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3dd0_value) == 0x2C, "Struct_1411f3dd0_value layout");
}

namespace {
// Struct_1411f3dd0_entryValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3dd0_entryValue {
    unsigned char _pad_0[0x40];
    void* payload;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3dd0_entryValue) == 0x48, "Struct_1411f3dd0_entryValue layout");
}

namespace {
// Struct_1411f3dd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f3dd0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3dd0_entry) == 0x18, "Struct_1411f3dd0_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct LockGuard {
    char* p;  // src: GUESS (low) (lock object pointer)
    __forceinline LockGuard(char* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
struct RefGuard {
    char* p;  // src: GUESS (low) (addref'd value to release)
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" void sub_1411f3dd0(Struct_1411f2e50* owner /* src: GUESS (low) */, u64* keyPtr /* src: GUESS (medium) */, CombatPathBuilderT* newValue /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: newValue -> CombatPathBuilderT)
    Struct_140ec3aa0* self = (Struct_140ec3aa0*)owner->impl;  // src: GUESS (medium) (object the lock and table live in)
    LockGuard lk((char*)&self->requestMapLock[0]);  // src: GUESS (medium) (scope lock on table)
    {
        RefGuard rg;  // src: GUESS (medium) (releases the addref'd value on scope exit)
        rg.p = 0;
        Struct_1411f3dd0_entryValue* entryValue = 0;  // src: GUESS (medium) (addref'd value of matched entry)
        unsigned long long key = *keyPtr;  // src: GUESS (high) (lookup key)
        unsigned hash;  // src: GUESS (medium) (bucket hash from sub_140ce25f0)
        BSCRC32_CRC_8Bytes(&hash, key);
        char* bucket = (char*)self->requestMapEntries;  // src: GUESS (medium) (bucket array)
        if (bucket) {
            Struct_1411f3dd0_entry* entry = &((Struct_1411f3dd0_entry*)bucket)[(hash & (unsigned)((int)self->requestMapCapacity - 1))];  // src: GUESS (medium) (chain head)
            bool atEnd = entry->next == nullptr;  // src: GUESS (medium) (chain terminator check)
            while (!atEnd) {
                if (entry->key == key) {
                    Struct_1411f3dd0_value* value = (Struct_1411f3dd0_value*)entry->mappedValue;  // src: GUESS (medium) (ref-counted value)
                    if (value) {
                        entryValue = (Struct_1411f3dd0_entryValue*)value;
                        _InterlockedIncrement((volatile long*)&value->refCount);
                        rg.p = (char*)value;
                    }
                    char* oldValue = (char*)entryValue->payload;  // src: GUESS (medium) (previous slot value)
                    if (oldValue)
                        ((PolymorphicObject*)oldValue)->DeletingDtor(1);
                    entryValue->payload = newValue;
                    break;
                }
                entry = (Struct_1411f3dd0_entry*)entry->next;
                atEnd = (char*)entry == (char*)self->requestMapSentinel;
            }
        }
    }
}
