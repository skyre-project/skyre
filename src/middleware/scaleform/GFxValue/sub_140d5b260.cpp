// name: GASMovieClipProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMovieClipProto's vtable 141a2c118 in the GFx 3.3.94 library)
// sub_140d5b260: scalar deleting dtor for a 0xB8-byte object (vptr set, refcount release, base dtor, free)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2c118.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Rec;

extern "C" char DAT_141a2c020[];
extern "C" char DAT_141a2c068[];
extern "C" char DAT_141a2c110[];
extern "C" char* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a2c118* sub_140d5b260(GVClass_141a2c118* self, char flags) {
    *(void**)self = DAT_141a2c020;
    self->objectInterface = DAT_141a2c068;
    self->unk78 = DAT_141a2c110;
    GASPrototypeBase_dtor((Rec*)&self->unk78);
    int* rc = (int*)self->unk68;
    if (rc) {
        if ((*rc)-- == 1) {
            char* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            char* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB8);
    }
    return self;
}
