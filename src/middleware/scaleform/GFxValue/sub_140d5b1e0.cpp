// name: GASMovieClipObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMovieClipObject's vtable 141a2bf30 in the GFx 3.3.94 library)
// Releases refcounted field at +0x68, calls sub_140d116d0, then flag-gated global vcall or sub_141177a80(self,0x78); returns self.
#include "types/GMemoryHeap.h"
#include "types/GASMovieClipObject.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASMovieClipObject* sub_140d5b1e0(GASMovieClipObject* self, char flags) {
    int* sprite = (int*)self->pSprite;
    if (sprite) {
        if ((*sprite)-- == 1) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, sprite);
        }
    }
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x78);
    }
    return self;
}
