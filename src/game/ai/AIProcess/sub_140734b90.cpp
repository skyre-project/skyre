// name: AIProcess::ForEachLockedItem  // src: GUESS (confidence: low) (locks a ref-counted collection, visits each item via a callback until it returns non-1, then release)
// sub_140734b90 -- (obj, p2): fetch a ref-counted collection via obj->vtbl[0x10](&out); when found, under the
// TLS tag 0x3a and the collection's lock (+0xa0, acquired by sub_1401b4d80) feed each stored 8-byte item (inline
// or heap storage selected by the sign of the capacity word at +0x40, count at +0x50) to sub_140555fd0(p2, item)
// until one returns != 1; then release the lock and the collection ref (lock xadd; destroy via vtbl[0](1)).
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"

// Opaque_140734b90_visitContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140734b90_visitContext;

namespace {
// Struct_140734b90_collection: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140734b90_collection {
    unsigned char _pad_0[0x40];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    long long storage;                    // 48  src: GUESS (low)
    int size;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x50];
    int lockCount;  // A4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140734b90_collection) == 0xA8, "Struct_140734b90_collection layout");
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" int RagdollSystemUtils_AddRagdollToWorldFunctor_operator(void*, void*);  // 140555fd0

namespace {
struct RefG {
    long long* p;
    ~RefG() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)(p + 1), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" void sub_140734b90(IAnimationGraphManagerHolder* self /* src: GUESS (low) */, Opaque_140734b90_visitContext* visitContext /* src: GUESS (low) */) {
    RefG collectionRef;  // src: GUESS (medium)
    collectionRef.p = 0;
    u64 itemIndex = 0;  // src: GUESS (medium)
    char found = VF_(char (*)(void*, void*), self, 0x10)(self, &collectionRef.p);  // src: GUESS (medium)
    Struct_140734b90_collection* collection = (Struct_140734b90_collection*)collectionRef.p;  // src: GUESS (medium)
    if (found != 0) {
        unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x3a;  // TLS tag held while walking the items
        unsigned* collectionLock = (unsigned*)((long long*)collection + 0x14);  // src: GUESS (medium)
        BSRecursiveLock_Lock(collectionLock, 0);
        int rc = 1;
        if (collection->size != 0) {
            do {
                if (rc != 1) break;
                long long* storage = &collection->storage;  // src: GUESS (low)
                if (-1 < collection->capacityFlags) storage = (long long*)collection->storage;  // heap storage when capacity sign set
                rc = RagdollSystemUtils_AddRagdollToWorldFunctor_operator(visitContext, storage + itemIndex);
                unsigned nextIndex = (unsigned)itemIndex + 1;  // src: GUESS (low)
                itemIndex = nextIndex;
            } while ((unsigned)itemIndex < (unsigned int)collection->size);
        }
        if (collectionLock != 0) _mm_lfence();
        if (collectionLock != 0 && *collectionLock == GetCurrentThreadId()) {
            if (collection->lockCount == 1) {
                *collectionLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((long*)&collection->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((long*)&collection->lockCount);
            }
        }
        core1_tlsAllocTag = savedTlsTag;
    }
}
