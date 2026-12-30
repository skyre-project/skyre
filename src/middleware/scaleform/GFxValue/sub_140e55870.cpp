// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f640 in the GFx 3.3.94 library)
// Ctor-style init: sets 3 vtables, runs sub-inits at +0x88/+0x68/base, then flag-driven dispose/free.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3f640.h"
#include "global_names.h"  // global names

struct Rec;
extern "C" char DAT_141a3f640[];
extern "C" char DAT_141a3f688[];
extern "C" char DAT_141a3f730[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GFxTextStyleManager_dtor(void* p);  // 140e34760
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a3f640* sub_140e55870(GVClass_141a3f640* self, char flags) {
    *(void**)self = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_88;
    GASPrototypeBase_dtor((Rec*)&self->prototypeBase);
    GFxTextStyleManager_dtor(&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        reinterpret_cast<void (*)(void*, unsigned)>(&crt_global_delete)(self, 0xc8);
    }
    return self;
}
