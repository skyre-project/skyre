// name: BSTSmartPointer_CompareExchange  // src: GUESS (confidence: medium) (64-bit CAS on a slot, refcount addref/release with vtable-0 delete, expected-pointer out-param)
// sub_140151e20 -- compare-exchange on an intrusive ref-counted pointer slot. Counts live in the
// upper 20 bits of +0x10 (step 0x1000); the object is deleted (vslot 0, arg 1) when the count
// reaches zero. Returns true when *expected ends up equal to the slot's original value.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"

// Opaque_140151e20_exp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140151e20_exp;

namespace {
static __forceinline void addref(BSResource__StreamBase* p /* src: GUESS (high) */) {
    long count = p->flags;  // src: GUESS (medium) refcount word at +0x10
    long prev;  // src: GUESS (high) value seen before the exchange attempt
    do {
        prev = count;
        count = _InterlockedCompareExchange((volatile long*)&p->flags, prev + 0x1000, prev);
    } while (count != prev);
}
static __forceinline void release(BSResource__StreamBase* p /* src: GUESS (high) */) {
    long count = p->flags;  // src: GUESS (medium) refcount word at +0x10
    long prev, next;  // src: GUESS (high) prev = observed word, next = word after decrement
    do {
        prev = count;
        next = prev - 0x1000;
        count = _InterlockedCompareExchange((volatile long*)&p->flags, next, prev);
    } while (count != prev);
    // Count bits (upper 20) hit zero: destroy through vtable slot 0.
    if ((next & 0xfffff000) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
extern "C" bool sub_140151e20(volatile long long* slot /* src: GUESS (high) */,
                              s64* newv /* src: GUESS (high) */,
                              s64* expected /* src: GUESS (high) */) {
    char* orig = (char*)*slot;  // src: GUESS (high) slot value before the exchange
    Opaque_140151e20_exp* old = (Opaque_140151e20_exp*)_InterlockedCompareExchange64(slot, *newv, (long long)orig);  // src: GUESS (high) value actually found in slot
    Opaque_140151e20_exp* exp = (Opaque_140151e20_exp*)(*expected);  // src: GUESS (high) caller's expected pointer, take a ref-count hold
    if (old != exp) {
        if (old) addref((BSResource__StreamBase*)old);
        *expected = (long long)old;
        if (exp) release((BSResource__StreamBase*)exp);
    }
    if ((char*)(*expected) == orig) {
        char* nv = (char*)(*newv);  // src: GUESS (high) new object pointer being stored
        if (orig != nv) {
            if (nv) addref((BSResource__StreamBase*)nv);
            if (orig) release((BSResource__StreamBase*)orig);
        }
        return true;
    }
    return false;
}
