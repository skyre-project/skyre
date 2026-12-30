// name: BSTSmartPointer::Attach  // src: GUESS (confidence: medium) (releases the held object and takes over a pointer without a new reference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140121590: intrusive smart-pointer assign (release old at +8 refcount, store new, return this)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140121590_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140121590_v4 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140121590_v4) == 0x10, "Struct_140121590_v4 layout");
}

extern "C" void** sub_140121590(void** a1, void* newRef /* src: GUESS (medium) */) {
    Struct_140121590_v4* oldObject = (Struct_140121590_v4*)a1[0];
    if (oldObject && _InterlockedExchangeAdd((volatile long*)&oldObject->refCount, -1) == 1)
        ((PolymorphicObject*)oldObject)->DeletingDtor(1);
    a1[0] = newRef;
    return a1;
}
