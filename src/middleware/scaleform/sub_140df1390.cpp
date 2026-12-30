// name: GFxMeshCache::~GFxMeshCache  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.979, 1 matched callees agree; declared GFxMeshCache::~GFxMeshCache(void))
#include "types/GFxMeshCache.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df1390_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1390_n {
    unsigned char _pad_0[0x17D0];
    char* next;  // 17D0  src: GUESS (medium)
    unsigned char _pad_17D8[0xFD8];
    char* nextAlternate;  // 27B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1390_n) == 0x27B8, "Struct_140df1390_n layout");
}

namespace {
// Struct_140df1390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1390_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x10];
    void* unk38;  // 38
    unsigned char _pad_40[0x40];
    void* unk80;  // 80
    unsigned char _pad_88[0x30];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df1390_self) == 0xC0, "Struct_140df1390_self layout");
}
extern "C" char DAT_141a3bcb0[];
extern "C" char DAT_141a2dc10[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxMeshCache_Clear(void* self);  // 140df1b40
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_140df1390(GFxMeshCache* a1) {
    GFxMeshCache* self = a1;
    (*(void**)self) = GFxMeshCache_vftable;
    {
        char* obj = (char*)self->pHeap;
        ((GMemoryHeap*)obj)->vtbl->SetLimit((GMemoryHeap*)obj, 0);
    }
    {
        char* obj = (char*)self->pHeap;
        ((GMemoryHeap*)obj)->vtbl->SetLimitHandler((GMemoryHeap*)obj, 0);
    }
    GFxMeshCache_Clear(self);
    ((void (*)(void*))GLock_dtor)(&(*(unsigned char(*)[8])((unsigned char*)&self->lock)));
    Struct_140df1390_n* n = (Struct_140df1390_n*)(self->firstBagPage);
    if (n) {
        do {
            char* nx = n->nextAlternate;
            char* mgr = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, n);
            n = (Struct_140df1390_n*)nx;
        } while (n);
    }
    n = (Struct_140df1390_n*)(self->firstMeshSetPage);
    if (n) {
        do {
            char* nx = n->next;
            char* mgr = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, n);
            n = (Struct_140df1390_n*)nx;
        } while (n);
    }
    self->LimHandler = GMemoryHeap_LimitHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
