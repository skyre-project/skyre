// name: GASStyleSheetProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStyleSheetProto's vtable 141a3f738 in the GFx 3.3.94 library)
// sub_140e55a90: polymorphic ctor (3 vtables, sub-objects at +0x68/+0x88) with conditional delete on flags bit 1/4.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3f640.h"
#include "global_names.h"  // global names

struct Rec;
extern "C" char DAT_141a3f640[];
extern "C" char DAT_141a3f688[];
extern "C" char DAT_141a3f730[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GFxTextStyleManager_dtor(void* p);  // 140e34760

extern "C" void* sub_140e55a90(GVClass_141a3f640* self, char flags /* src: GUESS (medium) */) {
    GVClass_141a3f640* p = self;
    *(void**)p = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable;
    p->unk20 = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_20;
    char* sub = (char*)&p->prototypeBase;
    *(void**)sub = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_88;
    GASPrototypeBase_dtor((Rec*)sub);
    GFxTextStyleManager_dtor(&p->unk68);
    GASObject_dtor((char*)p);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xC8);
    }
    return self;
}
