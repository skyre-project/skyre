// name: GASPrototype<GASArrayObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c760 in the GFx 3.3.94 library)
// sub_140d6b220: constructs object (3 vtables), calls init helpers, conditional dtor/free path; returns this.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6b220_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6b220_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* gasPrototypeGASArrayObjectGASEnvironmentVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x70];
    void* prototypeBase;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6b220_p) == 0xA0, "Struct_140d6b220_p layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete(void* p, unsigned sz);  // 141177a80
extern "C" void GASArrayObject_dtor(void* p);  // 140d6b0d0
extern "C" char DAT_141a2c760[];
extern "C" char DAT_141a2c7a8[];
extern "C" char DAT_141a2c850[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d6b220(void* self, unsigned char flags) {
    Struct_140d6b220_p* p = (Struct_140d6b220_p*)self;
    p->vtbl = GASPrototype_GASArrayObject_GASEnvironment_vftable;
    p->gasPrototypeGASArrayObjectGASEnvironmentVtbl = GASPrototype_GASArrayObject_GASEnvironment_vftable_20;
    p->prototypeBase = GASPrototype_GASArrayObject_GASEnvironment_vftable_98;
    GASPrototypeBase_dtor((Rec*)&p->prototypeBase);
    GASArrayObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        crt_global_delete(self, 0xd8);
    }
    return self;
}
