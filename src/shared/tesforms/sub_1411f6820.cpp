// name: TESForms::LookupEntryValueByKey  // src: GUESS (confidence: low) (locks self+0x1090, hashes a 64-bit key via CRC32, walks a bucket chain, addrefs the matched entry, r)
// Lock-guarded hash-table lookup on this+0x1090 with refcounted holder release.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411f6820_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6820_entry {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_1411f6820_entry) == 0x48, "Struct_1411f6820_entry layout");
}

namespace {
// Struct_1411f6820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6820_self {
    unsigned char _pad_0[0x1090];
    unsigned char unk1090[0x14];        // 1090
    unsigned int unk10A4;               // 10A4
    unsigned char _pad_10A8[0x8];
    void* unk10B0;  // 10B0
    unsigned char _pad_10B8[0x8];
    void* table;  // 10C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f6820_self) == 0x10C8, "Struct_1411f6820_self layout");
}

namespace {
// Struct_1411f6820_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6820_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6820_node) == 0x18, "Struct_1411f6820_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
// RAII read lock: LockForRead on construction, UnlockForRead on destruction.
struct LockG {  // src: GUESS (medium) read-lock guard
    char* p;
    LockG(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockG() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
// Releases a refcounted entry when the last reference drops.
struct Holder {  // src: GUESS (medium) refcount holder
    char* p;
    Holder() : p(0) {}
    ~Holder() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" unsigned long long sub_1411f6820(Struct_1411f6820_self* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    LockG lg((char*)&self->unk1090);  // src: GUESS (medium) lock guard over table at +0x1090
    unsigned long long result = 0;  // src: GUESS (medium) found entry's +0x40 value
    Struct_1411f6820_entry* holderObj = 0;  // src: GUESS (low) refcounted entry pointer
    Holder h;  // src: GUESS (medium) releases holderObj's ref on exit
    unsigned long long key = *keyPtr;  // src: GUESS (high) lookup key
    unsigned idx;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&idx, key);  // CRC32Calculator::SizeOf64 hashes the key
    char* table = (char*)self->table;  // src: GUESS (medium) bucket array
    if (table) {
        unsigned long long mask = self->unk10A4 - 1;  // src: GUESS (medium) bucket count - 1
        mask &= (unsigned long long)idx;
        Struct_1411f6820_node* node = (Struct_1411f6820_node*)(table + mask * 0x18);  // src: GUESS (medium) 0x18-byte bucket node
        bool atEnd = node->next == 0;  // src: GUESS (low) chain link is null
        while (!atEnd) {
            if (node->unk00 == key) {
                char* entry = (char*)node->unk08;  // src: GUESS (medium) stored object pointer
                if (entry) {
                    holderObj = (Struct_1411f6820_entry*)entry;
                    _InterlockedIncrement((volatile long*)(entry + 0x28));  // addref while lock is held
                    h.p = entry;
                    result = holderObj->unk40;
                }
                break;
            }
            node = (Struct_1411f6820_node*)node->next;
            atEnd = ((char*)node == (char*)self->unk10B0);  // src: GUESS (low) sentinel end of chain
        }
    }
    return result;
}
