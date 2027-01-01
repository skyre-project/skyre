// name: BSScript::Internal::VirtualMachine::GetNestedStringPair  // src: GUESS (confidence: low) (two-level spinlocked hash lookup by keys, then copies two BSFixedString values out)
// Reconstruct sub_1409b46e0: looks up nested scatter tables and copies the second string pair.
#include "types/Struct_1409b4500.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b46e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b46e0_inner {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b46e0_inner) == 0x10, "Struct_1409b46e0_inner layout");
}

namespace {
// Struct_1409b46e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b46e0_entry {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b46e0_entry) == 0x18, "Struct_1409b46e0_entry layout");
}

namespace {
// Struct_1409b46e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b46e0_p {
    unsigned char _pad_0[0x54];
    unsigned int capacity;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    char* sentinel;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    char* entries;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b46e0_p) == 0x78, "Struct_1409b46e0_p layout");
}

namespace {
// Struct_1409b46e0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b46e0_p_2 {
    unsigned char _pad_0[0x10];
    char* nameRecord;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b46e0_p_2) == 0x18, "Struct_1409b46e0_p_2 layout");
}

// Opaque_1409b46e0_out1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b46e0_out1;

// Opaque_1409b46e0_out2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b46e0_out2;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(void* record);  // 1409b8f50
extern "C" void ReleaseRefCountedObject_b90e0(void* self);  // 1409b90e0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct Ptr1 {
    char* p;
    __forceinline Ptr1() : p(nullptr) {}
    __forceinline ~Ptr1() {
        ReleaseRefCountedObject_b90e0(p);
    }
};

struct Ptr2 {
    char* p;
    __forceinline Ptr2() : p(nullptr) {}
    __forceinline ~Ptr2() {
        BSTSmartPointerIntrusiveRefCount_Release(p);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409b46e0(Struct_1409b4500* self /* src: GUESS (medium) */,
                              unsigned int key1 /* src: GUESS (medium) */,
                              unsigned int key2 /* src: GUESS (medium) */,
                              Opaque_1409b46e0_out1* out1 /* src: GUESS (medium) */,
                              Opaque_1409b46e0_out2* out2 /* src: GUESS (medium) */) {
    SpinLockGuard lock((unsigned*)&self->unkA0);
    Ptr1 primaryRef;

    unsigned int hash1;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash1, key1);
    char* table1 = (char*)self->map.entries;
    bool found1 = false;
    if (table1) {
        Struct_1409b46e0_entry* entry = &((Struct_1409b46e0_entry*)table1)[(hash1 & (self->map.capacity - 1))];
        if (entry->next != nullptr) {
            char* sentinel = (char*)self->map.sentinel;
            do {
                if (*(unsigned int*)entry == key1) {
                    char* val = entry->mappedRef;
                    if (val) {
                        _InterlockedIncrement((volatile long*)val);
                        char* old = primaryRef.p;
                        primaryRef.p = val;
                        ReleaseRefCountedObject_b90e0(old);
                        found1 = true;
                    }
                    break;
                }
                entry = (Struct_1409b46e0_entry*)*(char**)&entry->next;
            } while ((char*)entry != sentinel);
        }
    }

    Ptr2 secondaryRef;
    bool res = false;
    char** src1;
    if (found1) {
        unsigned int hash2;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash2, key2);
        char* table2 = ((Struct_1409b46e0_p*)primaryRef.p)->entries;
        if (table2) {
            Struct_1409b46e0_entry* entry = &((Struct_1409b46e0_entry*)table2)[(hash2 & (((Struct_1409b46e0_p*)primaryRef.p)->capacity - 1))];
            if (entry->next != nullptr) {
                char* sentinel = ((Struct_1409b46e0_p*)primaryRef.p)->sentinel;
                do {
                    if (*(unsigned int*)entry == key2) {
                        char* val = entry->mappedRef;
                        if (val) {
                            _InterlockedIncrement((volatile long*)val);
                            char* old = secondaryRef.p;
                            secondaryRef.p = val;
                            BSTSmartPointerIntrusiveRefCount_Release(old);
                            Struct_1409b46e0_inner* inner = (Struct_1409b46e0_inner*)((Struct_1409b46e0_p_2*)secondaryRef.p)->nameRecord;
                            if (inner) {
                                res = true;
                                src1 = (char**)&inner->unk08;
                                goto copy_first;
                            }
                        }
                        break;
                    }
                    entry = (Struct_1409b46e0_entry*)*(char**)&entry->next;
                } while ((char*)entry != sentinel);
            }
        }
    }
    src1 = (char**)GetEmptyUserEvent();

copy_first:
    BSFixedString_assign_b11e0(out1, src1);

    char** src2;
    if (res) {
        src2 = (char**)(((Struct_1409b46e0_p_2*)secondaryRef.p)->nameRecord + 0x10);
    } else {
        src2 = (char**)GetEmptyUserEvent();
    }
    BSFixedString_assign_b11e0(out2, src2);

    return res;
}
