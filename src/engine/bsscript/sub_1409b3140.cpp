// Reconstruct sub_1409b3140: updates or removes an entry in a locked table with TLS tag 0x18.
// name: Table::UpdateOrRemoveEntry  // src: GUESS (confidence: low) (locked table with 0x68 lock, two subtables at 0x38/0x40)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b3140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3140_self {
    unsigned char _pad_0[0x38];
    unsigned char entryMap[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryTable[0x28];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lock;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3140_self) == 0x6C, "Struct_1409b3140_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" char BSTHashMap_uint32_t_RefPair_InsertOrUpdate(void* a1, void* a2, void* a3, void* a4);  // 1409b6170
extern "C" bool BSTScrapHashMap_Erase(void* table, void* key);  // 1409b91a0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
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

struct Str {
    char* p;
    __forceinline Str() {
        BSFixedString_ctor_b1040(&p, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~Str() {
        BSFixedString_Release(&p);
    }
};

struct Entry {
    volatile signed __int32* ptr;
    Str s1;
    Str s2;
    __forceinline Entry() : ptr(nullptr), s1(), s2() {}
    __forceinline ~Entry() {
        BSScript_BoundScript_DecRef((int*)ptr);
    }
};

}  // namespace

extern "C" void sub_1409b3140(Struct_1409b3140_self* self /* src: GUESS (medium) */,
                              unsigned int key /* src: GUESS (medium) */,
                              volatile signed __int32** newRef /* src: GUESS (medium) */,
                              clib::BSFixedString* nameA /* src: GUESS (low) */,
                              clib::BSFixedString* nameB /* src: GUESS (low) */) {
    TagScope tag(0x18);
    SpinLockGuard guard((unsigned*)&self->lock);

    // Null ref, or both names match the globals: just drop the key from the first table.
    if (!*newRef || (nameA->data == *(char**)GetEmptyUserEvent() && nameB->data == *(char**)GetEmptyUserEvent())) {
        BSTScrapHashMap_Erase(&self->entryMap, &key);
    } else {
        Entry entry;  // src: GUESS (medium)
        volatile signed __int32* newPtr = *newRef;  // src: GUESS (medium)
        if (newPtr != entry.ptr) {
            if (newPtr) {
                _InterlockedIncrement((volatile long*)newPtr);
            }
            volatile signed __int32* oldPtr = entry.ptr;  // src: GUESS (medium)
            entry.ptr = newPtr;
            BSScript_BoundScript_DecRef((int*)oldPtr);
        }
        BSFixedString_assign_b11e0(&entry.s1.p, nameA);
        BSFixedString_assign_b11e0(&entry.s2.p, nameB);
        char unused;  // src: GUESS (low)
        BSTHashMap_uint32_t_RefPair_InsertOrUpdate(&self->entryTable, &key, &entry.ptr, &unused);
    }
}
