// name: GASPrototype<GASIme,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASIme,GASEnvironment>'s vtable 141a385d0 in the GFx 3.3.94 library)
// sub_140dd1a00: object init with vtables at +0/+0x20/+0x68, base init calls, optional free (flag bit 0/2).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a385d0.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a385d0[];
extern "C" char DAT_141a38618[];
extern "C" char DAT_141a386c0[];
extern "C" GMemoryHeap* DAT_143275ae0;
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a385d0* sub_140dd1a00(GVClass_141a385d0* self, char flags) {
    *(void**)self = GASPrototype_GASIme_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASIme_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASIme_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
