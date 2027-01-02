// name: BSTSmartPointer::Attach  // src: GUESS (confidence: medium) (releases the held object and takes over a pointer without a new reference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140121590: intrusive smart-pointer assign (release old at +8 refcount, store new, return this)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>

extern "C" void** sub_140121590(void** a1, void* newRef /* src: GUESS (medium) */) {
    CountedObject* oldObject = (CountedObject*)a1[0];
    if (oldObject && _InterlockedExchangeAdd((volatile long*)&oldObject->refCount, -1) == 1)
        ((PolymorphicObject*)oldObject)->DeletingDtor(1);
    a1[0] = newRef;
    return a1;
}
