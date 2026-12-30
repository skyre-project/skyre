// name: GASColorObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorObject's vtable 141a30860 in the GFx 3.3.94 library)
// Release a1->+0x68 refcount (virtual release on last ref), call sub_140d116d0, then flag-gated release/sub_141177a80.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a30860.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a30860* sub_140da0240(GVClass_141a30860* self, char flags) {
    int* rc = (int*)self->targetProxy;
    if (rc) {
        if (--*rc == 0) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (char*)self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x70);
    }
    return self;
}
