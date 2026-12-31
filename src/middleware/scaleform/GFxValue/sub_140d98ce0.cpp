// name: GFxTextFormat::Release  // src: GUESS (confidence: medium) (takes 1 off the count and at zero destroys and frees the format)
// sub_140d98ce0: refcount release; on zero, run sub_140d403b0 and tail-dispatch vslot 0x60 on DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include "types/GFxTextFormat.h"
#include "global_names.h"  // global names

extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d98ce0(GFxTextFormat* self) {
    void* result;
    if (--self->RefCount == 0) {
        GFxTextFormat_dtor((char*)self);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        return ((void* (*)(void*, char*))obj->vtbl->Free)(obj, (char*)self);
    }
    return result;
}
