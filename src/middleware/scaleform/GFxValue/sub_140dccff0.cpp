// name: GASSharedObjectCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSharedObjectCtorFunction's vtable 141a37a58 in the GFx 3.3.94 library)
// sub_140dccff0: flag-gated teardown of object a1 (member cleanup, vtable hook on global, or sub_141177a80(a1,0x78)); returns a1.
#include "gfx_delete.h"
#include "types/GASSharedObjectCtorFunction.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GHashSetBase_dtor_ccb20(char* a);  // 140dccb20
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dccff0(GASSharedObjectCtorFunction* self, unsigned flags) {
    GHashSetBase_dtor_ccb20((char*)&self->SharedObjects);
    GASFunctionObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0x78);
    return (char*)self;
}
