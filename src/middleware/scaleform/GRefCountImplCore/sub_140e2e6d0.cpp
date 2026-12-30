// name: GFxWStringBuffer::Resize  // src: SCALEFORM_SDK (called from a matched function 0.839; declared bool GFxWStringBuffer::Resize(unsigned __int64))
// sub_140e2e6d0: wide-string buffer ensure-capacity/assign (resize to a2 chars, NUL-terminate)
#include "types/Struct_140e2e6d0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140e2e6d0(Struct_140e2e6d0* self, unsigned long long size) {
    Struct_140e2e6d0* b = self;
    if (size <= b->length || size < b->unk18) {
        unsigned short* unk00 = (unsigned short*)b->chars;
        if (unk00)
            unk00[size] = 0;
        b->length = size;
        return 1;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    unsigned short* newBuffer = (unsigned short*)obj->vtbl->Alloc_A(obj, 2 * size + 2, 0);
    if (!newBuffer)
        return 0;
    if (b->chars)
        crt_memcpy(newBuffer, b->chars, 2 * b->length + 2);
    newBuffer[size] = 0;
    if (b->chars != b->unk10 && b->chars)
        obj->vtbl->Free(obj, b->chars);
    b->chars = newBuffer;
    b->length = size;
    return 1;
}
