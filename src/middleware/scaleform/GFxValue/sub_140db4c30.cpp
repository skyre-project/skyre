// name: GASNumberProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASNumberProto's vtable 141a339e8 in the GFx 3.3.94 library)
// sub_140db4c30: calls sub_140db4a40(a1); if flags&1 then either vtable[0x60] on the global object (flags&4==0) or sub_141177a80(a1,0xB8); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASPrototype_GASNumberObject_GASEnvironment_dtor(void*);  // 140db4a40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140db4c30(void* self, unsigned flags) {
    GASPrototype_GASNumberObject_GASEnvironment_dtor(self);
    gfx::FinishDelete(self, flags, 0xB8);
    return self;
}
