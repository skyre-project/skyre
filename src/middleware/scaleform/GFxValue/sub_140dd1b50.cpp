// name: GASImeProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASImeProto's vtable 141a386c8 in the GFx 3.3.94 library)
// sub_140dd1b50: ctor-style init of object with 3 vtables, then optional dispatch/free by flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a386c8.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd1b50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd1b50_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1b50_self) == 0x70, "Struct_140dd1b50_self layout");
}

namespace {
// Struct_140dd1b50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1b50_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1b50_v4) == 0x8, "Struct_140dd1b50_v4 layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a385d0[];
extern "C" char DAT_141a38618[];
extern "C" char DAT_141a386c0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a386c8* sub_140dd1b50(GVClass_141a386c8* self, char flags) {
    *(void**)self = GASPrototype_GASIme_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASIme_GASEnvironment_vftable_20;
    Struct_140dd1b50_v4* unk68 = (Struct_140dd1b50_v4*)((Struct_140dd1b50_self*)self)->prototypeBase;
    unk68->vtbl = GASPrototype_GASIme_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)unk68);
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xA8);
    }
    return self;
}
