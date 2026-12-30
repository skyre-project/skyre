// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASBlurFilterObject,GASEnvironment>'s vtable 141a3a768 in the GFx 3.3.94 library)
// sub_140de1fe0: vtable-setting ctor with flag-driven dispose (flag&1: vcall mgr+0x60 or free 0x148 when flag&4).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de1fe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1fe0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0xE0];
    void* unk108;  // 108
};
static_assert(sizeof(Struct_140de1fe0_self) == 0x110, "Struct_140de1fe0_self layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3a768[];
extern "C" char DAT_141a3a7b0[];
extern "C" char DAT_141a3a858[];
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140de1fe0(Struct_140de1fe0_self* p, char flags) {
    Struct_140de1fe0_self* self = p;
    self->vtbl = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable_20;
    self->unk108 = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable_108;
    GASPrototypeBase_dtor((Rec*)&self->unk108);
    self->vtbl = GASBlurFilterObject_vftable;
    self->unk20 = GASBlurFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x148);
    }
    return self;
}
