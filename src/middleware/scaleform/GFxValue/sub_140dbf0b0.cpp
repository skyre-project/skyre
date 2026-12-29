// name: GASKeyProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyProto's vtable 141a357b8 in the GFx 3.3.94 library)
// sub_140dbf0b0: ctor-style init of object (3 vtables), base inits, flag-dispatched finalize; returns self.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a357b8.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" char DAT_141a356c0[];
extern "C" char DAT_141a35708[];
extern "C" char DAT_141a357b0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a357b8* sub_140dbf0b0(GVClass_141a357b8* self, char flags) {
    *(void**)self = GASPrototype_GASKeyObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASKeyObject_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASKeyObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xA8);
    }
    return self;
}
