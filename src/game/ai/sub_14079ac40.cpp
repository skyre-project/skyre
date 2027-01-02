// name: ReleaseRefRange  // src: GUESS (confidence: medium) (decrements NiRefObject-style refcount at +8 over an array range, destroying at zero via vtable slot )
#include "polymorphic_object.h"
#include "types/MovementControllerRefArray.h"
#include "engine_views.h"
#include <intrin.h>
// Releases `count` refcounted pointers in self's array, starting at index `first`; deletes an object when its count hits zero.
#include <windows.h>
#include "skd_ints.h"

extern "C" void sub_14079ac40(MovementControllerRefArray* self, unsigned int first /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        void** slot = (void**)(&((unsigned long long*)self->data)[first]);  // src: GUESS (medium)
        do {
            CountedObject* obj = (CountedObject*)*slot;  // src: GUESS (medium)
            if (obj) {
                // refcount lives at +8; the last release destroys the object via vtable slot 0
                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
}
