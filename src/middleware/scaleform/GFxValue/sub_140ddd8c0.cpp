// name: GASBitmapFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 1 matched callees agree; declared void * GASBitmapFilterObject::`scalar deleting destructor'(unsigned int))
// Ctor-like: sets vtables, calls base init sub_140d116d0, then flag-dependent virtual call / sized free.
#include "types/GMemoryHeap.h"
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASBitmapFilterObject* sub_140ddd8c0(GASBitmapFilterObject* self, char flags) {
    *(void**)self = GASBitmapFilterObject_vftable;
    self->unk20 = GASBitmapFilterObject_vftable_GASObjectInterface;
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x108);
    }
    return self;
}
