// name: RefCountPtr_Release  // src: GUESS (confidence: medium) (atomic decrement on slot's pointer; last ref destroys +0x10 member and frees 0x38-byte object)
#include <intrin.h>

namespace {
// Struct_1409b7390_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7390_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7390_refCount) == 0x18, "Struct_1409b7390_refCount layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ClearSharedEntryArray(void*);  // 1409b7100

// Refcount release: if last ref, destroy +0x10 member, then tail-free object (size 0x38).
extern "C" __int64 sub_1409b7390(volatile long** slot /* src: GUESS (medium) */) {
    volatile Struct_1409b7390_refCount* refCount = (Struct_1409b7390_refCount*)*slot;  // src: GUESS (medium)
    __int64 prevCount;  // src: GUESS (medium)
    if (refCount) {
        prevCount = (unsigned int)_InterlockedExchangeAdd(&refCount->refCount, 0xFFFFFFFF);
        // Previous count of 1 means this was the last reference.
        if ((int)prevCount == 1) {
            ClearSharedEntryArray((void*)&refCount->entries);
            return ((__int64 (*)(void*, unsigned int))operator_delete_sized)((void*)refCount, 0x38);
        }
    }
    // prevCount is only assigned when refCount is non-null; kept as-is to preserve codegen.
    return prevCount;  // src: GUESS (low)
}
