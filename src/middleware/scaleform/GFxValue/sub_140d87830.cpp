// name: GASLoadVarsProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASLoadVarsProto's vtable 141a2ead8 in the GFx 3.3.94 library)
// sub_140d87830: ctor-style init of 0xB8-byte object with 3 vtables; conditional free on flag bits.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2e9e0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d87830_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87830_p {
    unsigned char _pad_0[0x78];
    unsigned char prototypeBase[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87830_p) == 0x80, "Struct_140d87830_p layout");
}

namespace {
// Struct_140d87830_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87830_m {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87830_m) == 0x8, "Struct_140d87830_m layout");
}

struct Rec;

extern "C" char DAT_141a2e9e0[];
extern "C" char DAT_141a2ea28[];
extern "C" char DAT_141a2ead0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete(void*);  // 141177a80

extern "C" void* sub_140d87830(GVClass_141a2e9e0* self, char flags) {
    GVClass_141a2e9e0* p = self;
    *(void**)p = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable;
    p->unk20 = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_20;
    Struct_140d87830_m* m = (Struct_140d87830_m*)((Struct_140d87830_p*)p)->prototypeBase;
    m->vtbl = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_78;
    GASPrototypeBase_dtor((Rec*)m);
    GASObject_dtor((char*)p);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        crt_global_delete(self);
    }
    return self;
}
