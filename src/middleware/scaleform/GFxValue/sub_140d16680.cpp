// name: GASFunctionProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASFunctionProto's vtable 141a287b8 in the GFx 3.3.94 library)
// sub_140d16680: sets 3 vtables, runs base/member dtors, conditionally frees (flags&1, &4)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a287b8.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d16680_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d16680_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16680_self) == 0x70, "Struct_140d16680_self layout");
}

namespace {
// Struct_140d16680_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16680_rcx {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16680_rcx) == 0x8, "Struct_140d16680_rcx layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a28148[];
extern "C" char DAT_141a28190[];
extern "C" char DAT_141a28238[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a287b8* sub_140d16680(GVClass_141a287b8* self, char flags) {
    Struct_140d16680_rcx* rcx = (Struct_140d16680_rcx*)((Struct_140d16680_self*)self)->prototypeBase;
    *(void**)self = GASPrototype_GASObject_GASEnvironment_vftable;
    self->objectInterface = GASPrototype_GASObject_GASEnvironment_vftable_20;
    rcx->vtbl = GASPrototype_GASObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)rcx);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(void*, unsigned))crt_global_delete)(self, 0xa8);
        } else {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
        }
    }
    return self;
}
