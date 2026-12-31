// name: GASObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASObject's vtable 141a27f20 in the GFx 3.3.94 library)
// sub_140d11c60: post-process object; optional vfunc[0x60] dispatch on global or sub_141177a80(self,0x68); returns self.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140d11c60(char* self, unsigned flags) {
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
