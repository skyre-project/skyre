// name: GASPointObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPointObject's vtable 141a327d8 in the GFx 3.3.94 library)
// Dispatch on flag bits of a2 after sub_140d116d0(self); returns self.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140daede0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daede0_a1;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140daede0(Opaque_140daede0_a1* self, char flags) {
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
