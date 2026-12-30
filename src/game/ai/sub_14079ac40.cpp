// name: ReleaseRefRange  // src: GUESS (confidence: medium) (decrements NiRefObject-style refcount at +8 over an array range, destroying at zero via vtable slot )
#include "polymorphic_object.h"
#include "types/MovementControllerRefArray.h"
#include <intrin.h>
// Releases `count` refcounted pointers in self's array, starting at index `first`; deletes an object when its count hits zero.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14079ac40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079ac40_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079ac40_obj) == 0x10, "Struct_14079ac40_obj layout");
}

extern "C" void sub_14079ac40(MovementControllerRefArray* self, unsigned int first /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        void** slot = (void**)(&((unsigned long long*)self->data)[first]);  // src: GUESS (medium)
        do {
            Struct_14079ac40_obj* obj = (Struct_14079ac40_obj*)*slot;  // src: GUESS (medium)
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
