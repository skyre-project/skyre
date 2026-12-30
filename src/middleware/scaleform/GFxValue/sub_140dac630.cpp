// name: GASBitmapData::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.829, 3 matched callees agree; declared void * GASBitmapData::`scalar deleting destructor'(unsigned int))
#include "types/GASBitmapData.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140dac630_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac630_v5;
// Opaque_140dac630_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac630_v4;

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a32270[];
extern "C" char DAT_141a322b8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Object init/teardown: set vtables, release members at +0x70/+0x68, base cleanup, optional free.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140dac630(GASBitmapData* self, char flags) {
    GASBitmapData* p = self;
    (*(void**)p) = GASBitmapData_vftable;
    p->objectInterface = GASBitmapData_vftable_GASObjectInterface;
    Opaque_140dac630_v4* movieDef = (Opaque_140dac630_v4*)(p->pMovieDef);
    if (movieDef)
        GFxResource_Release_07fb0((void**)movieDef);
    Opaque_140dac630_v5* imageRes = (Opaque_140dac630_v5*)(p->pImageRes);
    if (imageRes)
        GFxResource_Release_07fb0((void**)imageRes);
    GASObject_dtor((char*)p);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x78);
    }
    return self;
}
