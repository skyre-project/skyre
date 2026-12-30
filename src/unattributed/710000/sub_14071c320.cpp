// name: NiPointer::Release  // src: GUESS (confidence: medium) (reads pointer at self+8, atomically decrements refcount at +8, calls vtbl[1] on last release)
// Releases the refcounted object at self->ptr (+8); calls vtbl[1] when the count drops from 1.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14071c320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c320_self {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071c320_self) == 0x10, "Struct_14071c320_self layout");
}

extern "C" void sub_14071c320(Struct_14071c320_self* self /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)self->refObject;  // src: GUESS (medium)
        if (obj) {
            // Refcount is the long at +8 of the object; the last release calls the vtbl's destructor slot.
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                obj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
