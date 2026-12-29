// name: GFxTextFormat::Release  // src: GUESS (confidence: medium) (takes 1 off the count and at zero destroys and frees the format)
// sub_140d98ce0: refcount release; on zero, run sub_140d403b0 and tail-dispatch vslot 0x60 on DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d98ce0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxTextFormat, field names from there)
struct Struct_140d98ce0_self {
    int RefCount;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140d98ce0_self) == 0x8, "Struct_140d98ce0_self layout");
}
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d98ce0(Struct_140d98ce0_self* self) {
    void* result;
    if (--self->RefCount == 0) {
        GFxTextFormat_dtor((char*)self);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        return ((void* (*)(void*, char*))obj->vtbl->Free)(obj, (char*)self);
    }
    return result;
}
