// name: GASPrototype<GASKeyObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASKeyObject,GASEnvironment>'s vtable 141a356c0 in the GFx 3.3.94 library)
// sub_140dbef50: ctor/dtor-style body: set vptrs, run member dtors, optional vfunc dispatch or sized free (0xA8), return this.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a356c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dbef50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbef50_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbef50_self) == 0x70, "Struct_140dbef50_self layout");
}
struct Rec;
extern "C" char DAT_141a356c0[];
extern "C" char DAT_141a35708[];
extern "C" char DAT_141a357b0[];
extern "C" char* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a356c0* sub_140dbef50(GVClass_141a356c0* self, char flags) {
    *(void**)self = GASPrototype_GASKeyObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASKeyObject_GASEnvironment_vftable_20;
    char* sub = (char*)((Struct_140dbef50_self*)self)->prototypeBase;
    *(void**)sub = GASPrototype_GASKeyObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)sub);
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            char* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xa8);
    }
    return self;
}
