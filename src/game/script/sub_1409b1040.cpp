// name: ReleaseRefCountedHolder  // src: GUESS (confidence: low) (decrements refcount at *slot, on zero releases inner refcounted object and frees a 0x18-byte block)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>

namespace {
struct Struct_1409b1040_obj;
}

namespace {
// Struct_1409b1040_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1040_obj {
    unsigned char _pad_0[0x10];
    void* target;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b1040_obj) == 0x18, "Struct_1409b1040_obj layout");
}

namespace {
// Struct_1409b1040_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1040_slot {
    Struct_1409b1040_obj* holder;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1040_slot) == 0x8, "Struct_1409b1040_slot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1409b1040(Struct_1409b1040_slot* slot /* src: GUESS (medium) */) {
    Struct_1409b1040_obj* obj = slot->holder;  // src: GUESS (medium)
    // Only the thread that drops the last reference tears the holder down.
    if (obj && _InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
        CountedObject* inner = (CountedObject*)obj->target;  // src: GUESS (low)
        if (inner) {
            if (_InterlockedExchangeAdd((volatile long*)&inner->refCount, -1) == 1)
                ((PolymorphicObject*)inner)->DeletingDtor(1);
        }
        operator_delete_sized(obj, 0x18);
    }
}
