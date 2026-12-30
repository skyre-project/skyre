// name: BSScriptLookupAndSwapRef  // src: GUESS (confidence: low) (takes a recursive thread-owned lock at self+0x68, looks up key in self+0x38 map, swaps refcounted po)
// sub_1409b3300: lock-guarded shared-pointer swap with recursive-owner release (returns success flag)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b3300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3300_self {
    unsigned char _pad_0[0x38];
    unsigned char table[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3300_self) == 0x70, "Struct_1409b3300_self layout");
}

namespace {
// Struct_1409b3300_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3300_lockWord {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3300_lockWord) == 0x8, "Struct_1409b3300_lockWord layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char BSTHashMapBase_GetAt_b7520(void* self, void* key, void* out);  // 1409b7520

extern "C" bool sub_1409b3300(Struct_1409b3300_self* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    int keyCopy = key;  // src: GUESS (medium)
    Struct_1409b3300_lockWord* lockWord = (Struct_1409b3300_lockWord*)&self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockWord, 0);
    bool success = false;  // src: GUESS (high)
    // ONE 0x18 out record {ref v13; BSFixedString v14 @+8; BSFixedString v15 @+0x10} (retail rsp0-0x40): sub_1409b7520
    // fills all three through r8
    struct {
        volatile long* resultRef;
        void* nameA;
        char nameB[8];
    } record = {nullptr};  // src: GUESS (medium)
    volatile long*& resultRef = record.resultRef;  // src: GUESS (medium)
    void*& nameA = record.nameA;  // src: GUESS (medium)
    char(&nameB)[8] = record.nameB;  // src: GUESS (medium)
    void* nameSrc = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(&nameA, nameSrc);
    nameSrc = InputEvent_QUserEvent_7eed0();
    BSFixedString_ctor_b1040(nameB, nameSrc);
    volatile long* found;  // src: GUESS (medium)
    if (BSTHashMapBase_GetAt_b7520(&self->table, &keyCopy, &record) && (found = resultRef) != nullptr) {
        volatile long* prevRef = *outRef;  // src: GUESS (medium)
        if (resultRef != *outRef) {
            _InterlockedIncrement(resultRef);
            *outRef = found;
            BSScript_BoundScript_DecRef((int*)prevRef);
            lockWord = (Struct_1409b3300_lockWord*)&self->lock;
        }
        success = true;
    } else {
        volatile long* oldRef = *outRef;  // src: GUESS (medium)
        if (oldRef) {
            *outRef = nullptr;
            BSScript_BoundScript_DecRef((int*)oldRef);
        }
    }
    BSFixedString_Release(nameB);
    BSFixedString_Release(&nameA);
    BSScript_BoundScript_DecRef((int*)resultRef);
    if (lockWord) {
        _mm_lfence();
        if (*(volatile int*)lockWord == (int)GetCurrentThreadId()) {
            if (*(volatile int*)&lockWord->lockCount == 1) {
                *(volatile int*)lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
                return success;
            }
            _InterlockedDecrement((volatile long*)&lockWord->lockCount);
        }
    }
    return success;
}
