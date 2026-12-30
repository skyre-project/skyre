// name: GASPrototype<GASExternalInterface,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASExternalInterface,GASEnvironment>'s vtable 141a36280 in the GFx 3.3.94 library)
// sub_140dc2810: ctor with vtable setup and flag-driven virtual call / sized free (0xA8)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a36280.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc2810_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2810_a1 {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2810_a1) == 0x70, "Struct_140dc2810_a1 layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char off_141A36280[];
extern "C" char off_141A362C8[];
extern "C" char off_141A36370[];

extern "C" GVClass_141a36280* sub_140dc2810(GVClass_141a36280* self, char flags) {
    *(void**)self = off_141A36280;
    self->unk20 = off_141A362C8;
    char* unk68 = (char*)((Struct_140dc2810_a1*)self)->prototypeBase;
    *(void**)unk68 = off_141A36370;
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
