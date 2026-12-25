// name: GASAsBroadcaster::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAsBroadcaster's vtable 141a346c0 in the GFx 3.3.94 library)
// sub_140db8c30: if flag&1 then (flag&4 ? sized_free(self,0x68) : vtbl[0x60] of global object(self)); returns self
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140db8c30(char* self, char flags) {
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
