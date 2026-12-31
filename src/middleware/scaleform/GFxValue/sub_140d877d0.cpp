// name: GASLoadVarsObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASLoadVarsObject's vtable 141a2e8f0 in the GFx 3.3.94 library)
// sub_140d877d0: calls sub_140d116d0(a1); if a2&1 then (a2&4 ? sub_141177a80(a1,0x78) : vcall+0x60 on global) ; returns a1
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140d877d0(char* self, unsigned flags) {
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x78);
    return self;
}
