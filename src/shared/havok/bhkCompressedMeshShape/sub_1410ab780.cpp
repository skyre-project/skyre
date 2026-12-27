// name: bhkCompressedMeshShape::ClearDataRef  // src: GUESS (confidence: medium) (clears the refcounted pointer at self+8, decrements its refcount, and calls vtbl[1] on last release)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410ab780_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ab780_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ab780_ref) == 0x10, "Struct_1410ab780_ref layout");
}

namespace {
// drops one reference; the last release calls vtbl slot 1 (DeleteThis)
void Drop_1410ab780(Struct_1410ab780_ref* ref) {
    long remaining = _InterlockedDecrement((volatile long*)&ref->unk08);
    if (remaining == 0)
        ((long long (*)(char*))(*(const NiRefObject_vtbl**)ref)->DeleteThis)((char*)ref);
}
// holds the reference at +8 of its owner: Reset clears it and drops it, the destructor drops whatever it still holds
struct Holder_1410ab780 {
    Struct_1410ab780_ref* object;
    ~Holder_1410ab780() {
        if (object)
            Drop_1410ab780(object);
    }
    void Reset() {
        Struct_1410ab780_ref* old = object;
        if (old) {
            object = nullptr;
            Drop_1410ab780(old);
        }
    }
};
// the owner record: the holder sits at +8 and is destroyed in place
struct Owner_1410ab780 {
    unsigned char _pad_0[0x8];
    Holder_1410ab780 held;  // 08
    ~Owner_1410ab780() {
        held.Reset();
    }
};
static_assert(sizeof(Owner_1410ab780) == 0x10, "Owner_1410ab780 layout");
}
// sub_1410ab780: the holder at +8 is reset and then destroyed in place: the slot is cleared, the reference dropped, and the destructor drops what the holder still holds.
// body: MUDCRAB (unmapped/support/Owner10ab780_10ab780.cpp)
extern "C" void sub_1410ab780(Owner_1410ab780* self /* src: GUESS (medium) */) throw(...) {
    self->~Owner_1410ab780();
}
