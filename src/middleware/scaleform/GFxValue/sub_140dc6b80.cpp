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

extern "C" GVClass_141a36f40* sub_140dc6b80(GVClass_141a36f40* a1, char a2) {
    *(void**)a1 = GASPrototype_GASAmpMarker_GASEnvironment_vftable;
    a1->unk20 = GASPrototype_GASAmpMarker_GASEnvironment_vftable_20;
    a1->unk68 = GASPrototype_GASAmpMarker_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&a1->unk68);
    GASObject_dtor((char*)a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0xA8);
    }
    return a1;
}
