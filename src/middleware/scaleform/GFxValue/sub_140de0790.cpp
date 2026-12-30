// name: GASGlowFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASGlowFilterProto's vtable 141a3a430 in the GFx 3.3.94 library)
// sub_140de0790: init vtables for object (+0/+0x20/+0x108), run base/member ctors, flag-gated release
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de0790_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de0790_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0xE0];
    void* unk108;  // 108
};
static_assert(sizeof(Struct_140de0790_p) == 0x110, "Struct_140de0790_p layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete(void*);  // 141177a80
extern "C" char DAT_141a3a338[];
extern "C" char DAT_141a3a380[];
extern "C" char DAT_141a3a428[];
extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140de0790(Struct_140de0790_p* self, char flags) {
    Struct_140de0790_p* p = self;
    p->vtbl = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable;
    p->unk20 = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable_20;
    p->unk108 = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable_108;
    GASPrototypeBase_dtor((Rec*)&p->unk108);
    p->vtbl = GASGlowFilterObject_vftable;
    p->unk20 = GASGlowFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)p);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        crt_global_delete(self);
    }
    return self;
}
