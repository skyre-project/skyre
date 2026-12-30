// name: TESFormMap::ReplaceEntryValue  // src: GUESS (confidence: low) (Takes table lock, hashes key, walks bucket chain, swaps entry+0x40 value and releases old refs)
#include "polymorphic_object.h"
#include <intrin.h>
// Lock-guarded hash-table lookup; swaps node+0x40 value with a3 and releases refs.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1411f6720_entryValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6720_entryValue {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6720_entryValue) == 0x2C, "Struct_1411f6720_entryValue layout");
}

namespace {
// Struct_1411f6720_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6720_found {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    long refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    void* payload;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6720_found) == 0x48, "Struct_1411f6720_found layout");
}

namespace {
// Struct_1411f6720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6720_self {
    unsigned char _pad_0[0x1090];
    unsigned lock;  // 1090  src: GUESS (medium)
    unsigned char _pad_1094[0x10];
    unsigned int capacity;  // 10A4  src: GUESS (medium)
    unsigned char _pad_10A8[0x8];
    void* sentinel;  // 10B0  src: GUESS (medium)
    unsigned char _pad_10B8[0x8];
    void* table;  // 10C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f6720_self) == 0x10C8, "Struct_1411f6720_self layout");
}

namespace {
// Struct_1411f6720_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6720_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* entryValue;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6720_entry) == 0x18, "Struct_1411f6720_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510: BSReadWriteLock::UnlockForRead

namespace {
struct Unlock {
    char* p;
    ~Unlock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" void sub_1411f6720(Struct_1411f6720_self* self /* src: GUESS (medium) */,
                              u64* keyPtr /* src: GUESS (medium) */,
                              void* newValue /* src: GUESS (medium) */) {
    Unlock lk = {(char*)&self->lock};  // src: GUESS (low) RAII unlock of the table lock
    BSReadWriteLock_LockForRead(&self->lock);
    Struct_1411f6720_found* found = 0;  // src: GUESS (medium) entry whose refcount is held
    char* heldRef = 0;  // src: GUESS (medium) object to release at the end
    unsigned long long key = *keyPtr;  // src: GUESS (high)
    unsigned hashIndex;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&hashIndex, key);
    char* table = (char*)self->table;  // src: GUESS (medium) bucket array
    if (table) {
        Struct_1411f6720_entry* entry = (Struct_1411f6720_entry*)(table + 0x18 * (unsigned long long)(hashIndex & (self->capacity - 1)));  // src: GUESS (medium) bucket walk start
        bool done = entry->next == 0;  // src: GUESS (low) loop termination flag
        for (; !done; done = ((char*)entry == (char*)self->sentinel)) {
            if (entry->key == key) {
                Struct_1411f6720_entryValue* entryValue = (Struct_1411f6720_entryValue*)entry->entryValue;  // src: GUESS (medium) refcounted object in entry
                if (entryValue) {
                    found = (Struct_1411f6720_found*)entry->entryValue;
                    _InterlockedIncrement((volatile long*)&entryValue->refCount);
                    heldRef = (char*)entryValue;
                }
                void** oldValue = (void**)found->payload;  // src: GUESS (medium) previous value at +0x40
                if (oldValue)
                    ((PolymorphicObject*)oldValue)->DeletingDtor(1);
                found->payload = newValue;
                break;
            }
            entry = (Struct_1411f6720_entry*)entry->next;
        }
    }
    if (found) {
        if (_InterlockedExchangeAdd(&found->refCount, -1) == 1)
            ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    }
}
