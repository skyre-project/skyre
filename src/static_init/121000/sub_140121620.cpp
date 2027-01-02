// name: BSTSmartPointer::operator=  // src: GUESS (confidence: high) (adds a reference to the new object, releases the old one, stores the pointer)
// sub_140121620: smart-pointer assign (addref new, release old at +8, store, return dest)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <windows.h>
#include <intrin.h>

extern "C" void** sub_140121620(void** a1, void** source /* src: GUESS (medium) */) {
    if (*source)
        _InterlockedExchangeAdd((volatile long*)((char*)*source + 8), 1);
    CountedObject* v = (CountedObject*)*a1;
    if (v && _InterlockedExchangeAdd((volatile long*)&v->refCount, -1) == 1 && v)
        ((PolymorphicObject*)v)->DeletingDtor(1);
    *a1 = *source;
    return a1;
}
