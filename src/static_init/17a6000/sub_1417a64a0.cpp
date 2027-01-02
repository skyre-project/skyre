// name: Static_ReleaseRef_143256690  // src: GUESS (confidence: low) (static destructor of a reference-counted pointer)
// sub_1417a64a0: static destructor of the smart pointer DAT_143256690 (count at +8, deleting destructor in vtable slot 0).
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143256690;

extern "C" void sub_1417a64a0() {
    CountedObject* object = (CountedObject*)g_GiftMenu_ptr;
    if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1)
        ((PolymorphicObject*)object)->DeletingDtor(1);
}
