// name: GASPrototype<GASStageObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASStageObject,GASEnvironment>'s vtable 141a32d90 in the GFx 3.3.94 library)
// sub_140db0340: init object vtables, call helpers, conditional virtual release / free(0xA8) on flags.
#include "types/GASObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db0340_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db0340_p_2 {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db0340_p_2) == 0x70, "Struct_140db0340_p_2 layout");
}

namespace {
// Struct_140db0340_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db0340_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db0340_v4) == 0x8, "Struct_140db0340_v4 layout");
}

namespace {
// Struct_140db0340_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db0340_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140db0340_p) == 0x28, "Struct_140db0340_p layout");
}
struct Rec;
extern "C" char DAT_141a32d90[];
extern "C" char DAT_141a32dd8[];
extern "C" char DAT_141a32e80[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140db0340(Struct_140db0340_p* self, char flags /* src: GUESS (medium) */) {
    GASObject* p = (GASObject*)self;
    p->__vftable = GASPrototype_GASStageObject_GASEnvironment_vftable;
    p->objectInterfaceVtable = GASPrototype_GASStageObject_GASEnvironment_vftable_20;
    Struct_140db0340_v4* prototypeBase = (Struct_140db0340_v4*)((Struct_140db0340_p_2*)p)->prototypeBase;
    prototypeBase->vtbl = GASPrototype_GASStageObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)prototypeBase);
    GASObject_dtor(p);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xA8);
    }
    return self;
}
