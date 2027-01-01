// name: VirtualMachine::FindFunctionInfo  // src: GUESS (confidence: low) (two chained hash lookups keyed by key1 then key2 under a spinlock; returns found flag and copies two)
// sub_1409b4500: nested hash-table lookup under spinlock, populates two BSFixedString/Scaleform strings
#include "types/Struct_1409b4500.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409b4500_innerRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4500_innerRec {
    unsigned char _pad_0[0x8];
    unsigned char primaryName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b4500_innerRec) == 0x10, "Struct_1409b4500_innerRec layout");
}

namespace {
// Struct_1409b4500_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b4500_value {
    unsigned char _pad_0[0x8];
    char* innerRec;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b4500_value) == 0x10, "Struct_1409b4500_value layout");
}

// Opaque_1409b4500_out1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b4500_out1;

// Opaque_1409b4500_out2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b4500_out2;

namespace {
// Struct_1409b4500_record1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4500_record1 {
    unsigned char _pad_0[0x54];
    unsigned int capacity;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* sentinel;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    void* entries;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b4500_record1) == 0x78, "Struct_1409b4500_record1 layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(void* record);  // 1409b8f50
extern "C" void ReleaseRefCountedObject_b90e0(void* self);  // 1409b90e0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

struct SpinLockGuard {
    unsigned* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct Ref90e0 {
    char* p;  // src: GUESS (medium)
    __forceinline Ref90e0() : p(nullptr) {}
    __forceinline ~Ref90e0() { ReleaseRefCountedObject_b90e0(p); }
};

struct Ref8f50 {
    char* p;  // src: GUESS (medium)
    __forceinline Ref8f50() : p(nullptr) {}
    __forceinline ~Ref8f50() { BSTSmartPointerIntrusiveRefCount_Release(p); }
};

struct Entry {
    unsigned key;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    char* val;  // src: GUESS (medium)
    Entry* next;  // src: GUESS (medium)
};

}  // namespace

extern "C" unsigned char sub_1409b4500(Struct_1409b4500* self /* src: GUESS (medium) */, unsigned int key1 /* src: GUESS (medium) */, unsigned int key2 /* src: GUESS (medium) */, Opaque_1409b4500_out1* out1 /* src: GUESS (medium) */, Opaque_1409b4500_out2* out2 /* src: GUESS (medium) */) {
    // Hold the table lock for the whole two-stage lookup.
    SpinLockGuard lockGuard((unsigned*)&self->unkA0);  // src: GUESS (medium)
    Ref90e0 ref1;  // src: GUESS (medium)

    unsigned hash1;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash1, key1);

    bool found1 = false;  // src: GUESS (medium)
    Entry* table1 = (Entry*)self->map.entries;  // src: GUESS (medium)
    if (table1) {
        Entry* node = table1 + (hash1 & (self->map.capacity - 1));  // src: GUESS (medium)
        for (bool atEnd = (node->next == nullptr); !atEnd; atEnd = (node == (Entry*)self->map.sentinel)) {  // src: GUESS (medium)
            if (node->key == key1) {
                char* value = node->val;  // src: GUESS (medium)
                if (!value)
                    break;
                _InterlockedIncrement((volatile long*)value);
                ref1.p = value;
                ReleaseRefCountedObject_b90e0(nullptr);
                found1 = true;
                goto after_first;
            }
            node = node->next;
        }
    }
after_first:
    Ref8f50 ref2;  // src: GUESS (medium)
    unsigned char ok = 0;  // src: GUESS (medium)
    char** src1;  // src: GUESS (medium)

    if (found1) {
        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash2, key2);
        Struct_1409b4500_record1* record1 = (Struct_1409b4500_record1*)ref1.p;  // src: GUESS (medium)
        Entry* table2 = (Entry*)record1->entries;  // src: GUESS (medium)
        if (table2) {
            Entry* node = table2 + (hash2 & (record1->capacity - 1));  // src: GUESS (medium)
            for (bool atEnd = (node->next == nullptr); !atEnd; atEnd = (node == (Entry*)record1->sentinel)) {  // src: GUESS (medium)
                if (node->key == key2) {
                    Struct_1409b4500_value* value = (Struct_1409b4500_value*)node->val;  // src: GUESS (medium)
                    if (value) {
                        _InterlockedIncrement((volatile long*)value);
                        ref2.p = (char*)value;
                        BSTSmartPointerIntrusiveRefCount_Release(nullptr);
                        Struct_1409b4500_innerRec* innerRec = (Struct_1409b4500_innerRec*)value->innerRec;  // src: GUESS (medium)
                        if (innerRec) {
                            ok = 1;
                            src1 = (char**)&innerRec->primaryName;
                            goto do_copy;
                        }
                    }
                    break;
                }
                node = node->next;
            }
        }
    }
    src1 = (char**)GetEmptyUserEvent();

do_copy:
    BSFixedString_assign_b11e0(out1, src1);
    char** src2;  // src: GUESS (medium)
    if (ok)
        src2 = (char**)(((Struct_1409b4500_value*)ref2.p)->innerRec + 0x10);
    else
        src2 = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(out2, src2);

    return ok;
}
