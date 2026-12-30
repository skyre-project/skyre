// name: GASPrototype<GASAsBroadcaster,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASAsBroadcaster,GASEnvironment>'s vtable 141a347b0 in the GFx 3.3.94 library)
// Deleting dtor: set vtables, tear down +0x68 sub-object and base, free if flag bit 0 (sized 0xA8 unless bit 2 routes to global manager).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a347b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db8ba0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db8ba0_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8ba0_self) == 0x70, "Struct_140db8ba0_self layout");
}

namespace {
// Struct_140db8ba0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8ba0_v4 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140db8ba0_v4) == 0x8, "Struct_140db8ba0_v4 layout");
}
struct Rec;
extern "C" char off_141a347b0[];
extern "C" char off_141a347f8[];
extern "C" char off_141a348a0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a347b0* sub_140db8ba0(GVClass_141a347b0* self, char flags) {
    *(void**)self = off_141a347b0;
    self->unk20 = off_141a347f8;
    Struct_140db8ba0_v4* unk68 = (Struct_140db8ba0_v4*)((Struct_140db8ba0_self*)self)->prototypeBase;
    unk68->unk00 = off_141a348a0;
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
