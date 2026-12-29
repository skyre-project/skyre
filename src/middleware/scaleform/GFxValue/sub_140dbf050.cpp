// name: GASKeyObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyObject's vtable 141a355d0 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional release/dispatch on flag bits of flags; returns self.
extern "C" char* sub_140dbf050(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
