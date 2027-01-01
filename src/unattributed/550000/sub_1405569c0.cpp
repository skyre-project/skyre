// name: BSTAtomicSmartPointer::CompareExchange  // src: GUESS (confidence: medium) (CAS on self+0x20 swaps a refcounted pointer, adding/releasing refs on both sides)
#include "types/BSResource__StreamBase.h"
#include "types/BSResourceEntry.h"
#include "polymorphic_object.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_1405569c0_expected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405569c0_expected {
    void* exp;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405569c0_expected) == 0x8, "Struct_1405569c0_expected layout");
}

// Opaque_1405569c0_cur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405569c0_cur;

// sub_1405569c0 -- compare-exchange on an intrusive-refcounted pointer at this+0x20 (refs live in the high 20 bits of +0x10).
namespace {
__forceinline void AddRef(BSResource__StreamBase* obj /* src: GUESS (high) */) {
    long seen = obj->flags;  // src: GUESS (medium)
    long prev;  // src: GUESS (medium)
    do {
        prev = seen;
        seen = _InterlockedCompareExchange((volatile long*)&obj->flags, prev + 0x1000, prev);
    } while (seen != prev);
}
__forceinline void Release(BSResource__StreamBase* obj /* src: GUESS (high) */) {
    long seen = obj->flags;  // src: GUESS (medium)
    long prev, next;  // src: GUESS (medium)
    do {
        prev = seen;
        next = prev - 0x1000;
        seen = _InterlockedCompareExchange((volatile long*)&obj->flags, next, prev);
    } while (seen != prev);
    // last reference dropped: call the object's deleting destructor (vtable slot 0)
    if ((next & 0xfffff000) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
extern "C" bool sub_1405569c0(BSResourceEntry* self /* src: GUESS (high) */, Struct_1405569c0_expected* newp /* src: GUESS (medium) */, Struct_1405569c0_expected* expected /* src: GUESS (medium) */) {
    char* old = (char*)self->resourceStream;  // src: GUESS (medium)
    Opaque_1405569c0_cur* cur = (Opaque_1405569c0_cur*)_InterlockedCompareExchange64((volatile long long*)&self->resourceStream, (long long)newp->exp, (long long)old);  // src: GUESS (medium)
    Opaque_1405569c0_cur* exp = (Opaque_1405569c0_cur*)expected->exp;  // src: GUESS (medium)
    if (cur != exp) {
        if (cur) AddRef((BSResource__StreamBase*)cur);
        expected->exp = cur;
        if (exp) Release((BSResource__StreamBase*)exp);
    }
    if ((char*)expected->exp == old) {
        char* nv = (char*)newp->exp;  // src: GUESS (medium)
        if (old != nv) {
            if (nv) AddRef((BSResource__StreamBase*)nv);
            if (old) Release((BSResource__StreamBase*)old);
        }
        return true;
    }
    return false;
}
