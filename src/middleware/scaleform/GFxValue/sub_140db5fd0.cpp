// name: GASBooleanObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBooleanObject's vtable 141a33c40 in the GFx 3.3.94 library)
// sub_140db5fd0: calls sub_140d116d0(self); if (flags&1) { if !(flags&4) vcall[0x60] on g_obj(self) else sub_141177a80(self,0x70) }; returns self
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140db5fd0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db5fd0_a1;
extern "C" char* GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140db5fd0(Opaque_140db5fd0_a1* self, char flags) {
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
