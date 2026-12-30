// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASDropShadowFilterObject,GASEnvironment>'s vtable 141a39ec8 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dde7d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dde7d0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0xE0];
    void* gasPrototypeGASDropShadowFilterObjectVtbl;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde7d0_p) == 0x110, "Struct_140dde7d0_p layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a39ec8[];
extern "C" char DAT_141a39f10[];
extern "C" char DAT_141a39fb8[];
extern "C" char DAT_141a39dd8[];
extern "C" char DAT_141a39e20[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140dde7d0(Struct_140dde7d0_p* self, char flags) {
    Struct_140dde7d0_p* p = self;
    p->vtbl = GASPrototype_GASDropShadowFilterObject_vftable;
    p->unk20 = GASPrototype_GASDropShadowFilterObject_vftable_20;
    p->gasPrototypeGASDropShadowFilterObjectVtbl = GASPrototype_GASDropShadowFilterObject_vftable_108;
    GASPrototypeBase_dtor((Rec*)&p->gasPrototypeGASDropShadowFilterObjectVtbl);
    p->vtbl = GASDropShadowFilterObject_vftable;
    p->unk20 = GASDropShadowFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)p);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x148);
    }
    return self;
}
