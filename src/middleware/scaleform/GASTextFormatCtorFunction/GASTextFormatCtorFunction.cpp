// GASTextFormatCtorFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASTextFormatCtorFunction.h
#include "types/GASTextFormatCtorFunction.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140dc8880_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc8880_self;
extern "C" void GASFunctionObject_dtor(void* a);
extern "C" void crt_global_delete(void* block, int size);
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140dc8880  name: GASTextFormatCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFormatCtorFunction's vtable 141a37478 in the GFx 3.3.94 library)
char* GASTextFormatCtorFunction::sub_140dc8880(char flags /* src: GUESS (medium) */) {
    SKD_FN(140dc8880);
    Opaque_140dc8880_self* self /* src: GUESS (medium) */ = (Opaque_140dc8880_self*)this;
    GASFunctionObject_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            // flag bit 2 clear: dispatch through the global object's vtable
            GMemoryHeap* globalObj = GMemory_pGlobalHeap;  // src: GUESS (medium)
            globalObj->vtbl->Free(globalObj, self);
            return (char*)self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x70);
    }
    return (char*)self;  // src: GUESS (low)
}
