// name: GASButtonProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASButtonProto's vtable 141a38ee8 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a38ee8.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a38df0[];
extern "C" char DAT_141a38e38[];
extern "C" char DAT_141a38ee0[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Scalar deleting dtor: resets vtables, releases refcount, base dtors, optional free.
extern "C" GVClass_141a38ee8* sub_140dd6c80(GVClass_141a38ee8* self, char flags) {
    *(void**)self = DAT_141a38df0;
    self->unk20 = DAT_141a38e38;
    self->unk70 = DAT_141a38ee0;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    int* rc = (int*)self->unk68;
    if (rc) {
        if ((*rc)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, rc);
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xB0);
    }
    return self;
}
