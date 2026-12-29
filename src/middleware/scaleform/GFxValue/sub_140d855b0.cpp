// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASMovieClipLoader,GASEnvironment>'s vtable 141a2e488 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2e488.h"
#include "global_names.h"  // global names

struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GHashSetBase_dtor_854c0(char* p);  // 140d854c0
extern "C" char DAT_141a2e488[];
extern "C" char DAT_141a2e4f8[];
extern "C" char DAT_141a2e5a0[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Ctor/dtor-style init for object at self; conditional virtual release or free based on flags.
extern "C" GVClass_141a2e488* sub_140d855b0(GVClass_141a2e488* self, unsigned char flags) {
    *(char**)self = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_20;
    self->unk70 = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    GHashSetBase_dtor_854c0((char*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xB0);
    }
    return self;
}
