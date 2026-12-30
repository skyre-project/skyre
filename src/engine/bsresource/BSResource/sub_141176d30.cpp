// name: BSResource::ResolveAndProcessEntry  // src: GUESS (confidence: low) (refcounted lookup via sub_141177920 or sub_1411768e0, then dispatch to sub_141175c40 and release)
// sub_141176d30: refcounted dispatch that resolves a handle via sub_141177920/sub_141175c40 (or sub_1411768e0 when a5 == 0x10000000).
#include "polymorphic_object.h"
#include "types/BSResourceLoadContext.h"
#include "types/Struct_141176d30.h"
#include <intrin.h>
struct BSResourceLoadContext;

namespace {
// Struct_141176d30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141176d30_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141176d30_unk00) == 0x58, "Struct_141176d30_unk00 layout");
}

// Opaque_141176d30_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141176d30_out;

namespace {
// Struct_141176d30_lookupResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141176d30_lookupResult {
    Struct_141176d30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141176d30_lookupResult) == 0x18, "Struct_141176d30_lookupResult layout");
}

extern "C" unsigned int sub_1411768e0(BSResourceLoadContext*, void*, long long, void*, void*);
extern "C" char BSTAtomicSmartPointer_CompareExchange_77920(void*, void*, void*);  // 141177920
extern "C" void sub_141175c40(BSResourceLoadContext*, void**, __int64, __int64*, void*, char);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" int sub_141176d30(BSResourceLoadContext* self /* src: GUESS (medium) */, Struct_141176d30* holder /* src: GUESS (low) */, __int64 key /* src: GUESS (low) */, Opaque_141176d30_out* out /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    Struct_141176d30_lookupResult* lookupResult;  // src: GUESS (medium) refcounted result of the lookup
    Struct_141176d30_lookupResult* holderSub;  // src: GUESS (medium) holder's refcounted sub-object
    __int64 scratch[5];  // src: GUESS (low) scratch slots for the callee
    Struct_141176d30_lookupResult* resultCopy;  // src: GUESS (medium) copy of lookupResult, kept for the final release
    int ret;  // src: GUESS (high) return value
    __int64 keyArg;  // src: GUESS (low) key, possibly replaced by scratch[0]
    scratch[1] = 0xFFFFFFFFFFFFFFFEull;
    keyArg = key;
    ret = 1;
    lookupResult = 0;
    if (mode == 0x10000000) {
        ret = sub_1411768e0(self, holder, key, self->location, &lookupResult);  // src: GUESS (low)
    } else {
        Struct_141176d30_lookupResult* sub = (Struct_141176d30_lookupResult*)holder->stream;  // src: GUESS (low)
        holderSub = sub;
        if (sub) {
            // take a reference on the holder's sub-object (add 1 to refcount in high bits)
            int observed = sub->refCount;  // src: GUESS (low)
            int expected;  // src: GUESS (low)
            do {
                expected = observed;
                observed = _InterlockedCompareExchange((volatile long*)&sub->refCount, observed + 0x1000, observed);
            } while (observed != expected);
            sub = holderSub;
        }
        BSTAtomicSmartPointer_CompareExchange_77920(holder, &holderSub, &lookupResult);
        if (sub) {
            // release the reference taken above; free if it was the last one
            int observed = sub->refCount;  // src: GUESS (low)
            int expected, newCount;  // src: GUESS (low)
            do {
                expected = observed;
                newCount = observed - 0x1000;
                observed = _InterlockedCompareExchange((volatile long*)&sub->refCount, observed - 0x1000, observed);
            } while (observed != expected);
            if ((newCount & 0xFFFFF000) == 0)
                ((PolymorphicObject*)holderSub)->DeletingDtor(1);
        }
    }
    resultCopy = lookupResult;
    if (lookupResult) {
        scratch[0] = 0;
        if (!keyArg) {
            bool ok = (*(unsigned char (**)(void*, __int64*))(lookupResult->vtbl)->unk50)(lookupResult, scratch) != 0;
            keyArg = ok ? scratch[0] : keyArg;
        }
        sub_141175c40(self, (void**)&lookupResult, keyArg, (__int64*)out, holder, mode);
        ret = 0;
        BSFixedString_Release(scratch);
    }
    if (resultCopy) {
        // release the lookup result; free if it was the last reference
        int observed = resultCopy->refCount;  // src: GUESS (low)
        int expected, newCount;  // src: GUESS (low)
        do {
            expected = observed;
            newCount = observed - 0x1000;
            observed = _InterlockedCompareExchange((volatile long*)&resultCopy->refCount, observed - 0x1000, observed);
        } while (observed != expected);
        if ((newCount & 0xFFFFF000) == 0)
            ((PolymorphicObject*)lookupResult)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}
