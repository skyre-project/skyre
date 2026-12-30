// name: GFxMeshCache::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtable 141a3bcb0, frees the lists of meshes and drops the renderer, then the object by the flags)
// sub_140df1590: object teardown (vtable reset, list drains, optional free/release via manager); returns this.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df1590_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1590_node {
    unsigned char _pad_0[0x17D0];
    void* next;  // 17D0  src: GUESS (medium)
    unsigned char _pad_17D8[0xFD8];
    void* nextAlternate;  // 27B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1590_node) == 0x27B8, "Struct_140df1590_node layout");
}

namespace {
// Struct_140df1590_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1590_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* renderer;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* gMemoryHeapLimitHandlerVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* unk38;  // 38
    unsigned char _pad_40[0x40];
    void* unk80;  // 80
    unsigned char _pad_88[0x30];
    unsigned char lock[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1590_self) == 0xC0, "Struct_140df1590_self layout");
}

extern "C" char DAT_141a3bcb0[];
extern "C" char DAT_141a2dc10[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxMeshCache_Clear(void* a);  // 140df1b40
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140df1590(Struct_140df1590_self* cache /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    Struct_140df1590_self* self = cache;
    self->vtbl = GFxMeshCache_vftable;
    {
        void* obj = self->renderer;
        (*(void (**)(void*, int))(*(char**)obj + 0x30))(obj, 0);
    }
    {
        void* obj = self->renderer;
        (*(void (**)(void*, int))(*(char**)obj + 0x28))(obj, 0);
    }
    GFxMeshCache_Clear(cache);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->lock);
    {
        Struct_140df1590_node* node = (Struct_140df1590_node*)self->unk80;
        if (node) {
            void* next;
            do {
                next = node->nextAlternate;
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
                node = (Struct_140df1590_node*)next;
            } while (next);
        }
    }
    {
        Struct_140df1590_node* node = (Struct_140df1590_node*)self->unk38;
        if (node) {
            void* next;
            do {
                next = node->next;
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
                node = (Struct_140df1590_node*)next;
            } while (next);
        }
    }
    self->gMemoryHeapLimitHandlerVtbl = GMemoryHeap_LimitHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)cache);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, cache);
            return cache;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(cache, 0xF8);
    }
    return cache;
}
