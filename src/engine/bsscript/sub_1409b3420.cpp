// name: BSScript::Internal::VirtualMachine::TryGetObjectTypeName  // src: GUESS (confidence: low) (locks self+0x68, looks up self+0x38 by key, copies non-empty BSFixedString to out)
#include <intrin.h>
// sub_1409b3420: lock-guarded lookup into a1+0x38, copies result to a3, releases a1+0x68 recursive lock
#include <windows.h>

namespace {
// Struct_1409b3420_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3420_lock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3420_lock) == 0x8, "Struct_1409b3420_lock layout");
}

namespace {
// Struct_1409b3420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3420_self {
    unsigned char _pad_0[0x38];
    unsigned char table[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3420_self) == 0x70, "Struct_1409b3420_self layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char BSTHashMapBase_GetAt_b7520(void* self, void* key, void* out);  // 1409b7520

namespace {
struct Ptr8 {
    long long v;
    ~Ptr8() { BSFixedString_Release(this); }
};
// releases a BSFixedString that lives inside the out record below
struct StrRef {
    long long* p;
    ~StrRef() { BSFixedString_Release(p); }
};
}

extern "C" __int64 sub_1409b3420(Struct_1409b3420_self* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, __int64 out /* src: GUESS (medium) */) {
    int keyCopy = key;  // src: GUESS (medium)
    Struct_1409b3420_lock* lock = (Struct_1409b3420_lock*)&self->lock;  // src: GUESS (high)
    BSRecursiveLock_Lock(lock, 0);
    unsigned char found = 0;  // src: GUESS (medium)
    // ONE 0x18 out record {ref; BSFixedString; BSFixedString} (retail rsp0-0x40/-0x38/-0x30): sub_1409b7520 fills
    // all three through r8
    struct {
        void* v10;
        long long v11;
        long long v12;
    } rec = {nullptr};  // src: GUESS (medium)
    void*& refObj = rec.v10;  // src: GUESS (medium)
    {
        // guards release both BSFixedStrings when the scope exits
        StrRef guard11 = {&rec.v11};  // src: GUESS (medium)
        StrRef guard12 = {&rec.v12};  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&rec.v11, InputEvent_QUserEvent_7eed0());
        BSFixedString_ctor_b1040(&rec.v12, InputEvent_QUserEvent_7eed0());
        // sub_1409b7520 = BSTHashMap_FindEntryByIntKey on self+0x38; a hit with a non-empty name is copied out
        if (BSTHashMapBase_GetAt_b7520(&self->table, &keyCopy, &rec) && rec.v11 != *(long long*)GetEmptyUserEvent()) {
            BSFixedString_assign_b11e0((char**)out, &rec.v11);
            found = 1;
        }
    }
    BSScript_BoundScript_DecRef(refObj);
    // release the recursive lock at self+0x68 (owner tid in low dword, count at +4)
    if (lock) {
        _mm_lfence();
        if (lock->owningThread == GetCurrentThreadId()) {
            if ((long)lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                return found;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return found;  // src: GUESS (low)
}
