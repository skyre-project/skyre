// name: GASEnvironment::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0x1A0 bytes)
// sub_140d5b180: calls sub_140d5ab70(a1); if (a2&1) { if !(a2&4) vcall[0x60] on global obj(a1) else sub_141177a80(a1,0x1a0) }; returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d5b180_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5b180_a1;
extern "C" void GASEnvironment_dtor_5ab70(void*);  // 140d5ab70
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d5b180(Opaque_140d5b180_a1* self, char flags) {
    GASEnvironment_dtor_5ab70(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x1a0);
    }
    return self;
}
