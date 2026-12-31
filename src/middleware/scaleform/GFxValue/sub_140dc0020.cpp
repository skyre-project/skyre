// name: GASMouse::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMouse's vtable 141a35bc0 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140dc0020(char* self, unsigned flags) {
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
