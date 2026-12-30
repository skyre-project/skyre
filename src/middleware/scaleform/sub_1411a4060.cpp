// name: CacheNode::`scalar deleting destructor'  // src: GUESS (confidence: low) (drops what it holds, takes itself out of the list and by the flags frees the object)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141ab94c8.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a4060_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a4060_unk10 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4060_unk10) == 0x10, "Struct_1411a4060_unk10 layout");
}

namespace {
// Struct_1411a4060_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a4060_v2 {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a4060_v2) == 0x8, "Struct_1411a4060_v2 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141ab94c8[];
extern "C" char DAT_141ab9430[];
extern "C" void crt_global_delete(char*);  // 141177a80

// Deleting destructor: vtable reset, list unlink, optional free via vtable slot +0x60.
extern "C" GVClass_141ab94c8* sub_1411a4060(GVClass_141ab94c8* self, char flags) {
    Struct_1411a4060_v2* unk30 = (Struct_1411a4060_v2*)self->unk30;
    *(void**)self = DAT_141ab94c8;
    if (unk30 && self->unk28) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30->buffer);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30);
    }
    if (self->prev) {
        ((Struct_1411a4060_unk10*)self->unk10)->prev = self->prev;
        *(void**)self->prev = self->unk10;
        self->unk10 = 0;
        self->prev = 0;
    }
    *(void**)self = GTexture_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        crt_global_delete((char*)self);
    }
    return self;
}
