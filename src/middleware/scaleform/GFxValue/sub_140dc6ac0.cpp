// name: GASAmpMarker::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAmpMarker's vtable 141a36d58 in the GFx 3.3.94 library)
// sub_140dc6ac0: calls sub_140d116d0(self); if flag bit0 set, either virtual slot 0x60 on the global object (bit2 clear) or sub_141177a80(self,0x68) (bit2 set); returns self.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dc6ac0(char* self, unsigned flags) {
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
