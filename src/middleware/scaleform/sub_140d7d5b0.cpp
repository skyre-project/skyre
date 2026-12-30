// name: GFxShapeCharacterDef::`scalar deleting destructor'_140d7d5b0  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.620))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7d5b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7d5b0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7d5b0_self) == 0x28, "Struct_140d7d5b0_self layout");
}
extern "C" void GFxShapeWithStyles_dtor(void*);  // 140e254e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7d5b0(Struct_140d7d5b0_self* self, char flags) {
    GFxShapeWithStyles_dtor(&self->shape);
    self->vtbl = GFxResource_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xF0);
    }
    return self;
}
