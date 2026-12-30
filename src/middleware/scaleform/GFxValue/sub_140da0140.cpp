// name: GASPrototype<GASColorObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30950 in the GFx 3.3.94 library)
// sub_140da0140: scalar deleting destructor (sets vtables, releases +0x68 refcount, frees per flags bit0/bit2)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140da0140_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da0140_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* gasPrototypeGASColorObjectGASEnvironmentVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    void* targetProxy;                        // 68  src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da0140_p) == 0x78, "Struct_140da0140_p layout");
}
struct Rec;
extern "C" char DAT_141a30950[];
extern "C" char DAT_141a30998[];
extern "C" char DAT_141a30a40[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" void* sub_140da0140(Struct_140da0140_p* self, char flags /* src: GUESS (medium) */) {
    Struct_140da0140_p* p = self;
    p->vtbl = GASPrototype_GASColorObject_GASEnvironment_vftable;
    p->gasPrototypeGASColorObjectGASEnvironmentVtbl = GASPrototype_GASColorObject_GASEnvironment_vftable_20;
    void** sub = (void**)&self->prototypeBase;
    *sub = GASPrototype_GASColorObject_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)sub);
    int* rc = (int*)p->targetProxy;
    if (rc) {
        if ((*rc)-- == 1) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB0);
    }
    return self;
}
