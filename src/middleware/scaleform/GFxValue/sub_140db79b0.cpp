// name: GASPrototype<GASMath,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASMath,GASEnvironment>'s vtable 141a342a8 in the GFx 3.3.94 library)
// sub_140db79b0: class ctor/dtor (vtables at +0, +0x20, +0x68; member dtor, base dtor; optional global-vtable call or sized free).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a342a8.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a342a8[];
extern "C" char DAT_141a342f0[];
extern "C" char DAT_141a34398[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a342a8* sub_140db79b0(GVClass_141a342a8* self, char flags) {
    *(void**)self = GASPrototype_GASMath_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASMath_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASMath_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
