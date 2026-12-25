// name: GFxTextParagraph::TextBuffer::CreatePosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681; declared wchar_t * GFxTextParagraph::TextBuffer::CreatePosition(GFxTextAllocator *,unsigned __int64,unsigned __int64))
// sub_140e3df90 -- 2-byte-element dynamic array: open a gap of n elements at idx (grow if needed); returns &data[idx]
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/BSScaleformResourceTable.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_GFxWStringBuffer_text_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxWStringBuffer_text_el {
    unsigned char unk00[0x2];  // 00
};
}
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e3df90(GFxTextParagraph__TextBuffer* self /* src: GUESS (medium) */, BSScaleformResourceTable* ctx /* src: GUESS (low) */, long long idx /* src: GUESS (medium) */, long long n /* src: GUESS (medium) */) {
    long long size = self->Size;  // src: GUESS (medium) element count
    if ((unsigned long long)self->Allocated < (unsigned long long)(size + n)) {  // capacity check
        long long byteCount = (size + n) * 2;  // src: GUESS (medium) new capacity in bytes
        long long newData;  // src: GUESS (medium) reallocated buffer
        if (self->pText == nullptr) {
            // no buffer yet: allocate through the allocator stored in ctx
            void* allocator = ctx->owner;  // src: GUESS (medium)
            newData = (**(long long (**)(void*, long long, int))(*(char**)allocator + 0x50))(allocator, byteCount, 0);
        } else {
            // existing buffer: reallocate through the global heap
            newData = (**(long long (**)(void*, long long, long long))(*(char**)GMemory_pGlobalHeap + 0x58))(GMemory_pGlobalHeap, (long long)self->pText, byteCount);
        }
        size = self->Size;
        *(long long*)&self->pText = newData;
        self->Allocated = size + n;
    }
    if (size - idx != 0) {
        // shift the tail up by n elements to open the gap
        crt_memmove((void*)&((Struct_GFxWStringBuffer_text_el*)self->pText)[(idx + n)], (void*)&((Struct_GFxWStringBuffer_text_el*)self->pText)[idx], (size - idx) * 2);
        size = self->Size;
    }
    self->Size = size + n;
    return (long long)self->pText + idx * 2;
}
