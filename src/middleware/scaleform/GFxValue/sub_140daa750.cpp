// name: GASPrototype<GASTransformObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASTransformObject,GASEnvironment>'s vtable 141a31ea0 in the GFx 3.3.94 library)
// sub_140daa750: ctor-style init of object (3 vtables), tear-down via helpers, optional free/virtual release by flag bits.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a31ea0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140daa750_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daa750_self {
    unsigned char _pad_0[0x90];
    unsigned char prototypeBase[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daa750_self) == 0x98, "Struct_140daa750_self layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GASTransformObject_dtor(void* p);  // 140daa660
extern "C" char DAT_141a31ea0[];
extern "C" char DAT_141a31ee8[];
extern "C" char DAT_141a31f90[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a31ea0* sub_140daa750(GVClass_141a31ea0* self, char flags) {
    *(void**)self = DAT_141a31ea0;
    self->unk20 = DAT_141a31ee8;
    void** sub = (void**)((Struct_140daa750_self*)self)->prototypeBase;
    *sub = DAT_141a31f90;
    GASPrototypeBase_dtor((Rec*)sub);
    GASTransformObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xD0);
    }
    return self;
}
