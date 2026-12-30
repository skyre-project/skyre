// name: GASStringProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStringProto's vtable 141a334f8 in the GFx 3.3.94 library)
// sub_140db3210: object ctor/dtor with vtable resets, refcount release at +0x68, optional virtual teardown or sized free
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a334f8.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db3210_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3210_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db3210_v5) == 0x18, "Struct_140db3210_v5 layout");
}
struct Obj;
struct Rec;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char vtbl_141a33400[];
extern "C" char vtbl_141a33448[];
extern "C" char vtbl_141a334f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a334f8* sub_140db3210(GVClass_141a334f8* self, char flags) {
    *(char**)self = vtbl_141a33400;
    self->unk20 = vtbl_141a33448;
    self->unk70 = vtbl_141a334f0;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    Struct_140db3210_v5* unk68 = (Struct_140db3210_v5*)self->unk68;
    if (--unk68->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))&crt_global_delete)(self, 0xB0);
    }
    return self;
}
