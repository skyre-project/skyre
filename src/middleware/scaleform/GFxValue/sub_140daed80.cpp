// name: GASPointCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPointCtorFunction's vtable 141a32ab8 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140daed80: init a1 via sub_140d163b0, then flag-dispatch (bit0 gates; bit2 selects vtbl+0x60 call vs sub_141177a80(a1,0x70)); returns a1.
extern "C" char* sub_140daed80(char* self, unsigned flags) {
    GASFunctionObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
