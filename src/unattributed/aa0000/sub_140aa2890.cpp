// name: RefCountedObject::Release  // src: GUESS (confidence: medium) (decrements u16 refcount at +0xa when active flag set; at zero calls vtable slot 0 with delete flag 1)
// sub_140aa2890 -- release one reference of a counted object {vtbl, u16 active @8, u16 refs @0xa}: when active and
// the count drops to zero, tail-call its vtable slot 0 (deleting dtor) with flag 1.
#include "polymorphic_object.h"
#include "types/hkReferencedObject.h"
extern "C" void sub_140aa2890(hkReferencedObject* self) {  // src: GUESS (confidence: medium) (read off the code: self -> hkReferencedObject)
    if (self->memSizeAndFlags) {
        if (--*(unsigned short*)&self->referenceCount == 0)
            ((PolymorphicObject*)self)->DeletingDtor(1);
    }
}
