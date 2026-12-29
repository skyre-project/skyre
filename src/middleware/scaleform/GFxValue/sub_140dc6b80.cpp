// name: GASAmpMarkerProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAmpMarkerProto's vtable 141a36f40 in the GFx 3.3.94 library)
// sub_140dc6b80: scalar deleting dtor (vptr init, member+base dtor, conditional free of 0xa8-byte object)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a36f40.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a36e48[];
extern "C" char DAT_141a36e90[];
extern "C" char DAT_141a36f38[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a36f40* sub_140dc6b80(GVClass_141a36f40* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = GASPrototype_GASAmpMarker_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASAmpMarker_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASAmpMarker_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
