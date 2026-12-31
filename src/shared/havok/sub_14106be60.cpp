// name: ReleaseHavokObjectRef  // src: GUESS (confidence: low) (Calls vtable slot 0 with flag 1 likely scalar deleting dtor, wrapped in TLS state save/restore)
#include "mem_context.h"
#include "mem_context.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14106be60_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106be60_objRef {
    void* ownedObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14106be60_objRef) == 0x8, "Struct_14106be60_objRef layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void sub_14106be60(Struct_14106be60_objRef* objRef /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_HAVOK_CONTROLLER);
    // Set a temporary state value while the object is called, then restore it.
    void* obj = objRef->ownedObject;  // src: GUESS (medium)
    if (obj)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
