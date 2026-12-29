// name: GASDateProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASDateProto's vtable 141a35240 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a35240.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a35148[];
extern "C" char DAT_141a35190[];
extern "C" char DAT_141a35238[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Vtable-install + base dtor + flag-driven release (dtor-like, returns this).
extern "C" GVClass_141a35240* sub_140dbcf90(GVClass_141a35240* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = GASPrototype_GASDate_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASDate_GASEnvironment_vftable_20;
    self->unk98 = GASPrototype_GASDate_GASEnvironment_vftable_98;
    GASPrototypeBase_dtor((Rec*)&self->unk98);
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0xD8);
    }
    return self;
}
