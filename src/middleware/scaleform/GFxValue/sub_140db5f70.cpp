// name: GASBooleanCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBooleanCtorFunction's vtable 141a33f20 in the GFx 3.3.94 library)
// sub_140db5f70: dispatch on flags (bit0 gates, bit2 selects vfunc+0x60 on global vs sub_141177a80(a,0x70)); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140db5f70(char* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GASFunctionObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
