// name: GASMovieClipLoader::`scalar deleting destructor'_140d85640  // src: SCALEFORM_SDK (slot 2 of GASMovieClipLoader's vtable 141a2e370 in the GFx 3.3.94 library)
// sub_140d85640: flag-gated init/teardown on object a1; returns a1.
#include "types/GASMovieClipLoader.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GHashSetBase_dtor_854c0(char* self);  // 140d854c0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" char* sub_140d85640(GASMovieClipLoader* self, unsigned char flags) {
    GHashSetBase_dtor_854c0((char*)&self->ProgressInfo);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (char*)self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x70);
    }
    return (char*)self;
}
