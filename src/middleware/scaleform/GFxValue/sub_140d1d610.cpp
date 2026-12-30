// name: GASLocalFrame::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775, 2 matched callees agree; declared void * GASLocalFrame::`scalar deleting destructor'(unsigned int))
// sub_140d1d610: class dtor with vtable reset, member teardown, optional delete (size 0x88)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28cd0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1d610_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1d610_self {
    unsigned char _pad_0[0x20];
    unsigned char members[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk48[0x20];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1d610_self) == 0x70, "Struct_140d1d610_self layout");
}

namespace {
// Struct_140d1d610_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1d610_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1d610_p) == 0x18, "Struct_140d1d610_p layout");
}
extern "C" char DAT_141a28cd0[];
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GHashSetBase_dtor_1ca50(char* a);  // 140d1ca50

extern "C" GVClass_141a28cd0* sub_140d1d610(GVClass_141a28cd0* self, char flags) {
    *(void**)self = DAT_141a28cd0;
    GASValue_dtor((char*)((Struct_140d1d610_self*)self)->unk68);
    GASValue_dtor((char*)((Struct_140d1d610_self*)self)->unk48);
    Struct_140d1d610_p* p = (Struct_140d1d610_p*)self->unk28;
    if (p) {
        int v = p->refCount;
        if (v & 0x3ffffff) {
            p->refCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
    GHashSetBase_dtor_1ca50((char*)((Struct_140d1d610_self*)self)->members);
    *(void**)self = GRefCountBaseGC_323_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x88);
    }
    return self;
}
