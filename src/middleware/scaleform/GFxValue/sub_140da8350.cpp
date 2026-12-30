// name: GASPrototype<GASRectangleObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASRectangleObject,GASEnvironment>'s vtable 141a31a40 in the GFx 3.3.94 library)
// sub_140da8350: scalar deleting destructor (vtable setup, base/member dtor, optional free of 0xa8-byte object)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a31a40.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140da8350_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da8350_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8350_self) == 0x70, "Struct_140da8350_self layout");
}

struct Rec;

extern "C" char DAT_141a31a40[];
extern "C" char DAT_141a31a88[];
extern "C" char DAT_141a31b30[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a31a40* sub_140da8350(GVClass_141a31a40* self, char flags) {
    *(void**)self = DAT_141a31a40;
    self->unk20 = DAT_141a31a88;
    GASPrototypeBase_dtor((Rec*)((Struct_140da8350_self*)self)->prototypeBase);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xa8);
    }
    return self;
}
