// name: GFxSGMLParser<wchar_t>::AppendToBuf  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.765; declared void GFxSGMLParser<wchar_t>::AppendToBuf(wchar_t const *,unsigned __int64))
#include "types/Struct_140e43810.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3cbf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3cbf0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140e3cbf0_self) == 0x48, "Struct_140e3cbf0_self layout");
}

typedef unsigned long long u64;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memcpy(void*, const void*, u64);  // 1415a97ec

extern "C" void* sub_140e3cbf0(Struct_140e43810* self, const void* src /* src: GUESS (medium) */, unsigned long long charCount /* src: GUESS (medium) */) {
    u64 oldCapacity = self->bufferCapacity;  // src: GUESS (low)
    if (charCount + (u64)self->bufferLength > oldCapacity) {
        void* buffer = self->buffer;  // src: GUESS (medium)
        *(u64*)&(*(void**)&self->bufferCapacity) = oldCapacity + charCount;
        // grow to twice the required size (bytes = 2 * chars)
        u64 newBytes = 2 * (oldCapacity + charCount);  // src: GUESS (low)
        void* newBuffer;  // src: GUESS (medium)
        if (buffer)
            newBuffer = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, buffer, newBytes);
        else
            newBuffer = (*(void* (**)(void*, u64, int))(*(char**)self->heap + 0x50))(self->heap, newBytes, 0);
        self->buffer = newBuffer;
    }
    void* dest = crt_memcpy(&((unsigned short*)self->buffer)[(u64)self->bufferLength], src, 2 * charCount);  // src: GUESS (medium)
    *(u64*)&self->bufferLength += charCount;
    return dest;  // src: GUESS (low)
}
