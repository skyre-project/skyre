// name: BSResource::Entry::PublishObject  // src: GUESS (confidence: low) (CAS-installs *newObj into self+0x10 after a stream permission query; intrusive refcount; set-once sh)
// sub_140ecbb20 -- set-once publish of a ref-counted object: if +0x10 already holds an object, call its vfunc +0x28; else ask the stream at +8 (vfunc +0x58), and on success CAS-install *a2 into +0x10, adjusting intrusive counts (step 0x1000; destroy via vfunc 0 when the high bits hit zero).
#include "types/BSResource__Stream.h"
#include "types/BSResource__AsyncStream.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ecbb20_existing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecbb20_existing {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ecbb20_existing) == 0x8, "Struct_140ecbb20_existing layout");
}

namespace {
// Struct_140ecbb20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecbb20_self {
    unsigned char _pad_0[0x8];
    void* stream;                        // 08  src: GUESS (low)
    void* existing;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecbb20_self) == 0x18, "Struct_140ecbb20_self layout");
}
namespace {
__forceinline void AddRef(long long o) {
    volatile long* rc = (volatile long*)(o + 0x10);
    long v = *rc, t;
    do {
        t = v;
        v = _InterlockedCompareExchange(rc, v + 0x1000, v);
    } while (v != t);
}
__forceinline void Release(long long o) {
    volatile long* rc = (volatile long*)(o + 0x10);
    long v = *rc, t, n;
    do {
        t = v;
        n = v - 0x1000;
        v = _InterlockedCompareExchange(rc, n, v);
    } while (v != t);
    if ((n & 0xFFFFF000) == 0) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct Hold {
    long long p;
    Hold() : p(0) {}
    ~Hold() {
        if (p) Release(p);
    }
};
}
extern "C" int sub_140ecbb20(Struct_140ecbb20_self* self, s64* newObj /* src: GUESS (medium) */) {
    unsigned result = 0;  // src: GUESS (medium) -- return code from the stream query
    Hold held;  // src: GUESS (medium) -- holds a count on the object we displaced or read
    Struct_140ecbb20_existing* existing = (Struct_140ecbb20_existing*)self->existing;  // src: GUESS (medium) -- object already published
    if (existing) {
        ((BSResource__AsyncStream*)existing)->DoClone();
    } else {
        Struct_140ecbb20_existing* stream = (Struct_140ecbb20_existing*)self->stream;  // src: GUESS (high) -- stream queried for permission
        result = ((unsigned int (*)(void*))(*(const BSResource__Stream_vtbl**)stream)->DoCreateAsync)(stream);
        if (!result) {
            long long oldObj = (long long)self->existing;  // src: GUESS (medium) -- expected value for CAS
            long long prevObj = _InterlockedCompareExchange64((volatile long long*)&self->existing, *newObj, oldObj);  // src: GUESS (medium) -- value found by CAS
            if (prevObj) {
                AddRef(prevObj);
                held.p = prevObj;
            }
            if (held.p == oldObj) {
                long long newObjVal = *newObj;  // src: GUESS (medium) -- object being installed
                if (oldObj != newObjVal) {
                    if (newObjVal) AddRef(newObjVal);
                    if (oldObj) Release(oldObj);
                }
            }
        }
    }
    return result;
}
