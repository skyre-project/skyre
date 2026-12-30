// name: BNETRequester::QueueResponse  // src: GUESS (confidence: medium) (under a lock appends the shared response to the queue at +48; every request callback ends here)
// sub_1405f7ea0: lock a1+8, copy (ptr,refobj) pair with AddRef, call sub_1405fce10, leave, release refobj.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f7ea0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f7ea0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7ea0_refObj) == 0x10, "Struct_1405f7ea0_refObj layout");
}

namespace {
// Struct_1405f7ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7ea0_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7ea0_self) == 0x10, "Struct_1405f7ea0_self layout");
}

// Opaque_1405f7ea0_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7ea0_refObj;

namespace {
// Struct_1405f7ea0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7ea0_pair {
    void* response;                        // 00  src: GUESS (medium)
    void* refObjToRelease;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f7ea0_pair) == 0x10, "Struct_1405f7ea0_pair layout");
}

// sub_1405fce10 is AppendSharedPtrNode (known name, comment only).
extern "C" long long sub_1405fce10(void* srcShared, void* listHead);

extern "C" void sub_1405f7ea0(Struct_1405f7ea0_self* self /* src: GUESS (low) */, Struct_1405f7ea0_pair* pair /* src: GUESS (medium) */) {
    CRITICAL_SECTION* lock = (CRITICAL_SECTION*)&self->lock;  // src: GUESS (medium) lock lives at +8
    CRITICAL_SECTION* lockCopy = lock;  // src: GUESS (medium) kept for the leave call
    EnterCriticalSection(lockCopy);
    union {
        __m128i x;
        void* p[2];
    } pairCopy;  // src: GUESS (medium) local copy of the pair
    pairCopy.x = _mm_setzero_si128();
    Opaque_1405f7ea0_refObj* refObj = (Opaque_1405f7ea0_refObj*)pair->refObjToRelease;  // src: GUESS (medium) refcounted object
    if (refObj) {
        _InterlockedIncrement((volatile long*)((Struct_1405f7ea0_refObj*)refObj)->refCount);  // AddRef
        refObj = (Opaque_1405f7ea0_refObj*)pair->refObjToRelease;
        lock = lockCopy;
    }
    pairCopy.p[0] = pair->response;
    pairCopy.p[1] = refObj;
    sub_1405fce10(&pairCopy, self);
    if (lock)
        LeaveCriticalSection(lock);
    NiRefObject* refObjToRelease = (NiRefObject*)pair->refObjToRelease;  // src: GUESS (medium) Release target
    if (refObjToRelease && _InterlockedExchangeAdd((volatile long*)&refObjToRelease->_refCount, -1) == 1) {
        ((void (*)(void*))(*(NiRefObject_vtbl**)refObjToRelease)->__vecDelDtor)(refObjToRelease);
        if (_InterlockedExchangeAdd((volatile long*)&refObjToRelease->unk0C, -1) == 1)
            refObjToRelease->DeleteThis();
    }
}
