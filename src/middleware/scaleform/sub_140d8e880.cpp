// name: GASTextFieldObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769, 1 matched callees agree; declared void * GASTextFieldObject::`scalar deleting destructor'(unsigned int))
// Object ctor/dtor: installs vtables, releases refcounted members via manager, base dtor, conditional free (size 0x78).
#include "types/GMemoryHeap.h"
#include "types/GASTextFieldObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GASTextFieldObject* sub_140d8e880(GASTextFieldObject* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = GASTextFieldObject_vftable;
    self->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    mgr->vtbl->Free(mgr, self->pIMECompositionStringStyles);
    unsigned* rc = (unsigned int*)self->pTextField;
    if (rc) {
        if (--(*rc) == 0) {
            GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
            mgr2->vtbl->Free(mgr2, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mgr3 = GMemory_pGlobalHeap;
            mgr3->vtbl->Free(mgr3, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0x78);
    }
    return self;
}
