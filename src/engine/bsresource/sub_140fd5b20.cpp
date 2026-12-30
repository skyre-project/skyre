// name: BSResourceRefPtr_CompareExchange  // src: GUESS (confidence: medium) (64-bit CAS on self+0x20 with refcount AddRef/Release on the old and new values)
#include "types/BSResource__StreamBase.h"
#include "types/Struct_140fd4ce0.h"
#include "polymorphic_object.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_140fd5b20_expected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd5b20_expected {
    void* exp;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd5b20_expected) == 0x8, "Struct_140fd5b20_expected layout");
}

// Opaque_140fd5b20_cur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd5b20_cur;

// sub_140fd5b20 -- compare-exchange on an intrusive-refcounted pointer at this+0x20 (refs live in the high 20 bits of +0x10).
namespace {
__forceinline void AddRef(BSResource__StreamBase* p /* src: GUESS (medium) refcounted object */) {
    long v = p->flags;  // src: GUESS (medium) current refcount word
    long o;  // src: GUESS (medium) expected word for CAS
    do {
        o = v;
        v = _InterlockedCompareExchange((volatile long*)&p->flags, o + 0x1000, o);
    } while (v != o);
}
__forceinline void Release(BSResource__StreamBase* p /* src: GUESS (medium) refcounted object */) {
    long v = p->flags;  // src: GUESS (medium) current refcount word
    long o, n;  // src: GUESS (medium) expected and decremented words
    do {
        o = v;
        n = o - 0x1000;
        v = _InterlockedCompareExchange((volatile long*)&p->flags, n, o);
    } while (v != o);
    if ((n & 0xfffff000) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);  // last ref dropped: call vtable slot 0 (dtor)
}
}
extern "C" bool sub_140fd5b20(Struct_140fd4ce0* self, Struct_140fd5b20_expected* newp /* src: GUESS (medium) new pointer value */, Struct_140fd5b20_expected* expected /* src: GUESS (medium) in/out expected pointer */) {
    char* old = (char*)self->unk20;  // src: GUESS (medium) pointer value read before the swap
    Opaque_140fd5b20_cur* cur = (Opaque_140fd5b20_cur*)_InterlockedCompareExchange64((volatile long long*)&self->unk20, (long long)newp->exp, (long long)old);  // src: GUESS (medium) value actually found at self+0x20
    Opaque_140fd5b20_cur* exp = (Opaque_140fd5b20_cur*)expected->exp;  // src: GUESS (medium) expected pointer snapshot
    if (cur != exp) {
        // CAS failed: take a ref on the observed value and hand it back to the caller.
        if (cur) AddRef((BSResource__StreamBase*)cur);
        expected->exp = cur;
        if (exp) Release((BSResource__StreamBase*)exp);
    }
    if ((char*)expected->exp == old) {
        char* nv = (char*)newp->exp;  // src: GUESS (medium) new value being installed
        if (old != nv) {
            if (nv) AddRef((BSResource__StreamBase*)nv);
            if (old) Release((BSResource__StreamBase*)old);
        }
        return true;
    }
    return false;
}
