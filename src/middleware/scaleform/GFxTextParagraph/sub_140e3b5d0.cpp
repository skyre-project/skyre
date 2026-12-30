// name: GFxTextParagraph::TextBuffer::TextBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.940; declared GFxTextParagraph::TextBuffer::TextBuffer(GFxTextParagraph::TextBuffer const &,GFxTextAllocator *))
// sub_140e3b5d0: allocate 2*count bytes via a3->alloc vtbl+0x50, fill out struct {ptr,count,count}, memcpy source, return out.
#include "types/GMemoryHeap.h"
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/GFxTextAllocator.h"

namespace {
// Struct_140e3b5d0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b5d0_src {
    void* text;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b5d0_src) == 0x10, "Struct_140e3b5d0_src layout");
}
extern "C" GFxTextParagraph__TextBuffer* sub_140e3b5d0(GFxTextParagraph__TextBuffer* out /* src: GUESS (medium) */, Struct_140e3b5d0_src* src /* src: GUESS (medium) */, GFxTextAllocator* ctx /* src: GUESS (medium) */);
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" GFxTextParagraph__TextBuffer* sub_140e3b5d0(GFxTextParagraph__TextBuffer* out /* src: GUESS (low) */, Struct_140e3b5d0_src* src /* src: GUESS (medium) */, GFxTextAllocator* ctx /* src: GUESS (low) */) {
    GMemoryHeap* allocator = ctx->pHeap;  // src: GUESS (medium)
    unsigned long long count = src->count;  // src: GUESS (medium)
    void* buffer = allocator->vtbl->Alloc_A(allocator, 2 * count, 0);  // src: GUESS (medium)
    out->pText = buffer;
    out->Size = count;
    out->Allocated = count;
    crt_memcpy(buffer, src->text, 2 * src->count);
    return out;  // src: GUESS (low)
}
