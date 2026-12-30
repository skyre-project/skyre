// name: GASMovieClipLoaderProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMovieClipLoaderProto's vtable 141a2e5a8 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2e5a8.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d85710_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85710_self {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char prototypeBase[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85710_self) == 0x78, "Struct_140d85710_self layout");
}

namespace {
// Struct_140d85710_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85710_p {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85710_p) == 0x8, "Struct_140d85710_p layout");
}
struct Rec;
extern "C" char DAT_141a2e488[];
extern "C" char DAT_141a2e4f8[];
extern "C" char DAT_141a2e5a0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GHashSetBase_dtor_854c0(void* p);  // 140d854c0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GVClass_141a2e5a8* sub_140d85710(GVClass_141a2e5a8* self, char flags) {
    *(void**)self = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_20;
    Struct_140d85710_p* p = (Struct_140d85710_p*)((Struct_140d85710_self*)self)->prototypeBase;
    p->vtbl = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)p);
    GHashSetBase_dtor_854c0(((Struct_140d85710_self*)self)->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0xb0);
    }
    return self;
}
