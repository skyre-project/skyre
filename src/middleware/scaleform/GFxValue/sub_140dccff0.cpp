// name: GASSharedObjectCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSharedObjectCtorFunction's vtable 141a37a58 in the GFx 3.3.94 library)
// sub_140dccff0: flag-gated teardown of object a1 (member cleanup, vtable hook on global, or sub_141177a80(a1,0x78)); returns a1.
#include "types/GASSharedObjectCtorFunction.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GHashSetBase_dtor_ccb20(char* a);  // 140dccb20
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dccff0(GASSharedObjectCtorFunction* self, char flags) {
    GHashSetBase_dtor_ccb20((char*)&self->SharedObjects);
    GASFunctionObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return (char*)self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x78);
    }
    return (char*)self;
}
