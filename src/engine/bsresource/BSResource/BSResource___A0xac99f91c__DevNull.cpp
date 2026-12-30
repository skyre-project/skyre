// BSResource___A0xac99f91c__DevNull: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__DevNull.h
#include "types/BSResource__Location.h"
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "types/BSResource___A0xac99f91c__DevNull.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ed1450_this_h: the fields this code uses; src: SHAPE (1 accesses, used as BSResource::_A0xac99f91c::DevNull by the code it comes from or goes to, field names from there)
struct Struct_140ed1450_this_h {
    unsigned char _pad_0[0x18];
    unsigned char nullReader[0x8];  // 18
};
}

// Opaque_140ed0a20_refAt18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed0a20_refAt18;

// Opaque_140ed0a20_refAt20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed0a20_refAt20;

namespace {
// Struct_140ed1450_oldObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed1450_oldObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ed1450_oldObj) == 0x18, "Struct_140ed1450_oldObj layout");
}
extern "C" char vtbl_141a44da8[];
extern "C" void* vtbl_1417ff5b8[];
extern "C" void* DAT_14331b548;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
namespace {
__forceinline void Release(void** obj /* src: GUESS (medium) */) {
    int c = ((BSResource__StreamBase*)obj)->flags;  // src: GUESS (low)
    int prev, n;  // src: GUESS (low)
    do {
        prev = c;
        n = c - 0x1000;
        c = _InterlockedCompareExchange((volatile long*)&((BSResource__StreamBase*)obj)->flags, n, c);
    } while (c != prev);
    if ((n & 0xFFFFF000) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

// sub_140ed0a20  name: BSResource::`anonymous namespace'::DevNull::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::Location; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ed0a20 -- BSResource location (two ref-counted members at +0x20 and +0x18) scalar-deleting dtor: vtable, drop both
// intrusive references (packed count in the dword at +0x10, step 0x1000; last release calls vtable slot 0 with 1), clear the
// global DAT_14331b548, drop to the Location base vtable (run the owned-cleanup slot when +8 set), free(0x28) on bit 0.
BSResource___A0xac99f91c__DevNull* BSResource___A0xac99f91c__DevNull::Destruct_140ed0a20(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ed0a20);
    try {
        *(void**)this = vtbl_141a44da8;
        // first embedded reference at +0x20
        Opaque_140ed0a20_refAt20* refAt20 = (Opaque_140ed0a20_refAt20*)this->nullWriter;  // src: GUESS (high)
        if (refAt20) Release((void**)refAt20);
        // second embedded reference at +0x18
        Opaque_140ed0a20_refAt18* refAt18 = (Opaque_140ed0a20_refAt18*)this->nullReader;  // src: GUESS (high)
        if (refAt18) Release((void**)refAt18);
        g_pBSResource_Location_5 = 0;
        *(void**)this = vtbl_1417ff5b8;
        if (((BSResource__Location*)this)->mounted) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
        // bit 0 requests the scalar-deleting free of the 0x28-byte object
        if (flags & 1) operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140ed1450  name: BSResource::`anonymous namespace'::DevNull::DoCreateStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed1450 -- assign the smart pointer at *a3 from the slot a1->ref[a5] (+0x18 + 8*a5), with the packed-count atomic
// retain/release (step 0x1000; last release calls vtable slot 0 with 1), then *a4 = a1. Returns 0. (a2 unused.)
int BSResource___A0xac99f91c__DevNull::DoCreateStream(void* unused /* src: GUESS (high) */, long long* slot /* src: GUESS (medium) */, void** outObj /* src: GUESS (medium) */, unsigned char index /* src: GUESS (medium) */) {
    SKD_FN(140ed1450);
    Struct_140ed1450_oldObj* oldObj = (Struct_140ed1450_oldObj*)*slot;  // src: GUESS (medium)
    long long newObj = ((long long*)((Struct_140ed1450_this_h*)this)->nullReader)[index];  // src: GUESS (medium)
    if (newObj != (long long)oldObj) {
        if (newObj) {
            // retain: bump the packed count (refs live above bit 12)
            int count = ((BSResource__StreamBase*)newObj)->flags;  // src: GUESS (medium)
            int prev;  // src: GUESS (medium)
            do {
                prev = count;
                count = _InterlockedCompareExchange((volatile long*)&((BSResource__StreamBase*)newObj)->flags, count + 0x1000, count);
            } while (count != prev);
        }
        *slot = newObj;
        if (oldObj) {
            // release: drop one ref; free via vtable slot 0 when none remain
            int count = oldObj->count;  // src: GUESS (medium)
            int prev, newCount;  // src: GUESS (medium)
            do {
                prev = count;
                newCount = count - 0x1000;
                count = _InterlockedCompareExchange((volatile long*)&oldObj->count, newCount, count);
            } while (count != prev);
            if ((newCount & 0xFFFFF000) == 0) ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    *outObj = this;
    return 0;
}
