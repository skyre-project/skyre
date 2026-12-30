// name: FindLockedEntryAndAddRef  // src: GUESS (confidence: low) (read-locks a hash table, probes buckets by key, interlocked-increments the found entry's refcount, r)
// sub_1411f3850: locked hash-table lookup of *a2; acquires a ref on the found entry, returns non-null.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411f3850_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3850_entry {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1411f3850_entry) == 0x2C, "Struct_1411f3850_entry layout");
}

namespace {
// Struct_1411f3850_table_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f3850_table_2 {
    unsigned char _pad_0[0x1090];
    unsigned char unk1090[0x8];  // 1090  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f3850_table_2) == 0x1098, "Struct_1411f3850_table_2 layout");
}

namespace {
// Struct_1411f3850_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f3850_p {
    unsigned char _pad_0[0x89];
    char unk89;  // 89
};
static_assert(sizeof(Struct_1411f3850_p) == 0x8A, "Struct_1411f3850_p layout");
}

namespace {
struct Struct_1411f3850_node;
}

namespace {
// Struct_1411f3850_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3850_node {
    unsigned long long unk00;           // 00
    Struct_1411f3850_entry* unk08;      // 08
    Struct_1411f3850_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3850_node) == 0x18, "Struct_1411f3850_node layout");
}

namespace {
// Struct_1411f3850_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3850_table {
    unsigned char _pad_0[0x10A4];
    unsigned int unk10A4;  // 10A4
    unsigned char _pad_10A8[0x8];
    void* unk10B0;  // 10B0
    unsigned char _pad_10B8[0x8];
    void* buckets;  // 10C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f3850_table) == 0x10C8, "Struct_1411f3850_table layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510: BSReadWriteLock::UnlockForRead

namespace {
struct Ref {
    char* p;  // src: GUESS (low)
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_1411f3850(s64* ownerPtr /* src: GUESS (low) */, u64* keyPtr /* src: GUESS (medium) */) {
    Ref g;  // src: GUESS (low)
    g.p = 0;
    Struct_1411f3850_table* table = (Struct_1411f3850_table*)(*ownerPtr);  // src: GUESS (medium)
    char* lockAddr = (char*)((Struct_1411f3850_table_2*)table)->unk1090;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lockAddr);
    unsigned long long key = *keyPtr;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, key);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_1411f3850_node* node = (Struct_1411f3850_node*)(buckets + 0x18ull * (hash & (unsigned)(table->unk10A4 - 1)));  // src: GUESS (medium)
        for (bool atEnd = node->next == nullptr; !atEnd; atEnd = (char*)node == (char*)table->unk10B0) {  // src: GUESS (low)
            if (node->unk00 == key) {
                Struct_1411f3850_entry* entry = node->unk08;  // src: GUESS (medium)
                if (entry) {
                    g.p = (char*)entry;
                    _InterlockedIncrement((volatile long*)&entry->unk28);
                    lockAddr = (char*)((Struct_1411f3850_table_2*)table)->unk1090;
                }
                ((Struct_1411f3850_p*)g.p)->unk89 = 1;
                break;
            }
            node = node->next;
        }
    }
    if (lockAddr)
        BSReadWriteLock_UnlockForRead(lockAddr);
    bool found = g.p != 0;  // src: GUESS (medium)
    return found;  // src: GUESS (low)
}
