// name: GASCFunctionObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASCFunctionObject's vtable 141a28558 in the GFx 3.3.94 library)
// sub_140d16530: ctor-like init: set vtables, base init, conditional virtual release or sized free; returns this.
#include "types/GMemoryHeap.h"
#include "types/GASCFunctionObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GASCFunctionObject* sub_140d16530(GASCFunctionObject* self, char flags) {
    *(void**)self = GASFunctionObject_vftable;
    self->objectInterfaceVtable = GASFunctionObject_vftable_GASObjectInterface;
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x70);
    }
    return self;
}
