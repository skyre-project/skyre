// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable 141a37e20 in the GFx 3.3.94 library)
// Scalar deleting-dtor style: reset vptrs, run base dtors, conditionally free (flags&1), via MM vtbl+0x60 or sized free.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a37e20.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dcfeb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcfeb0_a1 {
    unsigned char _pad_0[0x68];
    unsigned char charRefs[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcfeb0_a1) == 0x98, "Struct_140dcfeb0_a1 layout");
}

namespace {
// Struct_140dcfeb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcfeb0_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcfeb0_v4) == 0x8, "Struct_140dcfeb0_v4 layout");
}
struct Rec;
extern "C" char DAT_141a37e20[];
extern "C" char DAT_141a37e68[];
extern "C" char DAT_141a37f10[];
extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(char* r);  // 140dcfdc0

extern "C" GVClass_141a37e20* sub_140dcfeb0(GVClass_141a37e20* self, char flags) {
    *(void**)self = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_20;
    Struct_140dcfeb0_v4* unk90 = (Struct_140dcfeb0_v4*)((Struct_140dcfeb0_a1*)self)->prototypeBase;
    unk90->vtbl = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_90;
    GASPrototypeBase_dtor((Rec*)unk90);
    *(void**)self = GASTextSnapshotObject_vftable;
    self->unk20 = GASTextSnapshotObject_vftable_GASObjectInterface;
    GArray_GFxStaticTextSnapshotData_CharRef_dtor((char*)((Struct_140dcfeb0_a1*)self)->charRefs);
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xD0);
    }
    return self;
}
