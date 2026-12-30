// GASSharedObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASSharedObject.h
#include "types/GASSharedObject.h"
#include "types/GASEnvironment.h"
#include <string.h>
#include "skd_ints.h"
struct GASEnvironment;
struct GASObject;
struct GASPropFlags;
struct GASValue;
// Opaque_140dce3b0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dce3b0_a1;
// Opaque_140dce3b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dce3b0_a4;
// Opaque_140dce3b0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dce3b0_a5;
extern "C" char GASObject_SetMember(GASObject* owner, GASEnvironment* environment, void* a3, const GASValue* newVal, const GASPropFlags* propFlags);

// sub_140dce3b0  name: GASSharedObject::SetMember  // src: SCALEFORM_SDK (slot 3 of GASSharedObject's vtable 141a377b0 in the GFx 3.3.94 library)
// sub_140dce3b0: returns 1 if **a3 equals "Data", else tail-calls sub_140d13d30
bool GASSharedObject::SetMember(GASEnvironment* environment, s64* name, void* value__p, void* flags__p) {
    SKD_FN(140dce3b0);
    Opaque_140dce3b0_a1* self = (Opaque_140dce3b0_a1*)this;
    Opaque_140dce3b0_a4* value = (Opaque_140dce3b0_a4*)value__p;
    Opaque_140dce3b0_a5* flags = (Opaque_140dce3b0_a5*)flags__p;  // src: GUESS (confidence: low) (read off the code: a2 -> GASEnvironment)
    if (strcmp(*(const char**)(*name), "Data") == 0)
        return true;
    return GASObject_SetMember((GASObject*)self, environment, name, (const GASValue*)value, (const GASPropFlags*)flags) != 0;
}
