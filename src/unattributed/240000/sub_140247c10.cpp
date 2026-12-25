// name: AtomicSmartPointer::CompareExchange  // src: GUESS (confidence: medium) (CAS on slot +0x20 with addref/release of old and new occupants, refcount in high bits)
// sub_140247c10 -- compare-and-swap a ref-counted (count in the high 20 bits of the dword at +0x10, step 0x1000) pointer slot.
// Installs *a into slot (+0x20) if unchanged, updating *b to the observed value; on success returns true after
// rebalancing the counts of *a and the previous occupant.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_140247c10_prevExpected: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140247c10_prevExpected;

namespace {
__forceinline void addref(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    long e = obj->flags;  // src: GUESS (medium)
    long prev;  // src: GUESS (medium)
    bool again;  // src: GUESS (high)
    do {
        prev = e;
        e = _InterlockedCompareExchange((volatile long*)&obj->flags, prev + 0x1000, prev);
        again = e != prev;
    } while (again);
}
__forceinline void release(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    unsigned e = obj->flags;  // src: GUESS (medium)
    unsigned nv;  // src: GUESS (medium)
    bool again;  // src: GUESS (high)
    do {
        nv = e - 0x1000;
        unsigned seen = _InterlockedCompareExchange((volatile long*)&obj->flags, nv, e);  // src: GUESS (medium)
        again = seen != e;
        e = seen;
    } while (again);
    // Count dropped to zero: call the object's slot-0 virtual (destructor-like).
    if ((nv & 0xfffff000u) == 0)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
extern "C" bool sub_140247c10(BSResourceEntry* self /* src: GUESS (medium) */, s64* desired /* src: GUESS (medium) */, s64* expected /* src: GUESS (medium) */) {
    char* oldOcc = (char*)self->resourceStream;  // src: GUESS (medium)
    Opaque_140247c10_prevExpected* seen = (Opaque_140247c10_prevExpected*)_InterlockedCompareExchange64((volatile long long*)&self->resourceStream, *desired, (long long)oldOcc);  // src: GUESS (medium)
    Opaque_140247c10_prevExpected* prevExpected = (Opaque_140247c10_prevExpected*)(*expected);  // src: GUESS (medium)
    if (seen != prevExpected) {
        if (seen) addref((BSResource__StreamBase*)seen);
        *expected = (long long)seen;
        if (prevExpected) release((BSResource__StreamBase*)prevExpected);
    }
    if ((char*)(*expected) == oldOcc) {
        char* newOcc = (char*)(*desired);  // src: GUESS (medium)
        if (oldOcc != newOcc) {
            if (newOcc) addref((BSResource__StreamBase*)newOcc);
            if (oldOcc) release((BSResource__StreamBase*)oldOcc);
        }
        return true;
    }
    return false;
}
