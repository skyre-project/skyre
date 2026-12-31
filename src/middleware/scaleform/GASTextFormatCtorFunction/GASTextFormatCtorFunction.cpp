// GASTextFormatCtorFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASTextFormatCtorFunction.h
#include "gfx_delete.h"
#include "types/GASTextFormatCtorFunction.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140dc8880_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc8880_self;
extern "C" void GASFunctionObject_dtor(void* a);
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140dc8880  name: GASTextFormatCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFormatCtorFunction's vtable 141a37478 in the GFx 3.3.94 library)
char* GASTextFormatCtorFunction::sub_140dc8880(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140dc8880);
    Opaque_140dc8880_self* self /* src: GUESS (medium) */ = (Opaque_140dc8880_self*)this;
    GASFunctionObject_dtor(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x70);
    return (char*)self;
}
