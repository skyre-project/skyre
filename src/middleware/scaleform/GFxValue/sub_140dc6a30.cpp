// name: GASPrototype<GASAmpMarker,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e48 in the GFx 3.3.94 library)
// Scalar deleting dtor: resets vtables, runs base dtors, then frees (size 0xA8) or calls MM vfunc +0x60 when flags&1.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a36e48.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc6a30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc6a30_a1 {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6a30_a1) == 0x70, "Struct_140dc6a30_a1 layout");
}

namespace {
// Struct_140dc6a30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6a30_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6a30_v4) == 0x8, "Struct_140dc6a30_v4 layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a36e48[];
extern "C" char DAT_141a36e90[];
extern "C" char DAT_141a36f38[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a36e48* sub_140dc6a30(GVClass_141a36e48* self, char flags) {
    *(void**)self = GASPrototype_GASAmpMarker_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASAmpMarker_GASEnvironment_vftable_20;
    Struct_140dc6a30_v4* unk68 = (Struct_140dc6a30_v4*)((Struct_140dc6a30_a1*)self)->prototypeBase;
    unk68->vtbl = GASPrototype_GASAmpMarker_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xA8);
    }
    return self;
}
