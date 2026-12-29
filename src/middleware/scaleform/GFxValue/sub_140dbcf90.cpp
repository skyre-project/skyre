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
extern "C" GVClass_141a35240* sub_140dbcf90(GVClass_141a35240* a1, char a2) {
    *(void**)a1 = GASPrototype_GASDate_GASEnvironment_vftable;
    a1->unk20 = GASPrototype_GASDate_GASEnvironment_vftable_20;
    a1->unk98 = GASPrototype_GASDate_GASEnvironment_vftable_98;
    GASPrototypeBase_dtor((Rec*)&a1->unk98);
    GASObject_dtor((char*)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0xD8);
    }
    return a1;
}
