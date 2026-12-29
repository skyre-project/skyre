// name: GASFunctionObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASFunctionObject's vtable 141a28428 in the GFx 3.3.94 library)
// sub_140d16610: set vtables, base dtor, conditional free via global manager or sized delete; returns this
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28428.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a28428* sub_140d16610(GVClass_141a28428* self, char flags) {
    *(void**)self = GASFunctionObject_vftable;
    self->objectInterfaceVtable = GASFunctionObject_vftable_GASObjectInterface;
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
